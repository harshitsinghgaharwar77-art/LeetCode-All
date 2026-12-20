
class Solution {
private:
    long long sumSubarrayMax(vector<int>& nums){

        int n = nums.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Greater Element (strictly greater)
        for(int i = 0; i < n; i++){

            while(!st.empty() && nums[st.top()] <= nums[i]){
                st.pop();
            }

            left[i] = st.empty() ? i + 1 : i - st.top();

            st.push(i);
        }

        while(!st.empty())
            st.pop();

        // Next Greater Element or Equal
        for(int i = n - 1; i >= 0; i--){

            while(!st.empty() && nums[st.top()] < nums[i]){
                st.pop();
            }

            right[i] = st.empty() ? n - i : st.top() - i;

            st.push(i);
        }

        long long sum = 0;

        for(int i = 0; i < n; i++){

            sum += 1LL * nums[i] * left[i] * right[i];
        }

        return sum;
    }

    long long sumSubarrayMin(vector<int>& nums){

        int n = nums.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Smaller Element (strictly smaller)
        for(int i = 0; i < n; i++){

            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }

            left[i] = st.empty() ? i + 1 : i - st.top();

            st.push(i);
        }

        while(!st.empty())
            st.pop();

        // Next Smaller Element or Equal
        for(int i = n - 1; i >= 0; i--){

            while(!st.empty() && nums[st.top()] > nums[i]){
                st.pop();
            }

            right[i] = st.empty() ? n - i : st.top() - i;

            st.push(i);
        }

        long long sum = 0;

        for(int i = 0; i < n; i++){

            sum += 1LL * nums[i] * left[i] * right[i];
        }

        return sum;
    }

public:
    long long subArrayRanges(vector<int>& nums) {

        long long maxi = sumSubarrayMax(nums);
        long long mini = sumSubarrayMin(nums);

        return maxi - mini;
    }
};
