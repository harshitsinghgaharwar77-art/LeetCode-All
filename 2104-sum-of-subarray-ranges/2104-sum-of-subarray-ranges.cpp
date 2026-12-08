
class Solution {
    private:
    vector<int> getNSL(vector<int>& arr, int n){
        vector<int> ans(n);
        stack<int> st;
        for(int i = 0; i < n; i++){
            if(st.empty()){
                ans[i] = -1;
            }else{
                while(!st.empty() && arr[st.top()] > arr[i]){
                    st.pop();  
                }
                ans[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return ans;
    }

    vector<int> getNSR(vector<int>& arr, int n){
        vector<int> ans(n);
        stack<int> st;
        for(int i = n-1; i >= 0; i--){
            if(st.empty()){
                ans[i] = n;
            }else{
                while(!st.empty() && arr[st.top()] >= arr[i]){
                    st.pop();  
                }
                ans[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return ans;
    }

    // Next Greater Left
    vector<int> getNGL(vector<int>& arr, int n){
        vector<int> ans(n);
        stack<int> st;
        for(int i = 0; i < n; i++){
            if(st.empty()){
                ans[i] = -1;
            }else{
                while(!st.empty() && arr[st.top()] < arr[i]){
                    st.pop();  
                }
                ans[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return ans;
    }

    // Next Greater Right
    vector<int> getNGR(vector<int>& arr, int n){
        vector<int> ans(n);
        stack<int> st;
        for(int i = n-1; i >= 0; i--){
            if(st.empty()){
                ans[i] = n;
            }else{
                while(!st.empty() && arr[st.top()] <= arr[i]){
                    st.pop();  
                }
                ans[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return ans;
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> NSL = getNSL(nums, n);
        vector<int> NSR = getNSR(nums, n);

        vector<int> NGL = getNGL(nums, n);
        vector<int> NGR = getNGR(nums, n);

        long long sumMin = 0;
        long long sumMax = 0;

        for(int i = 0; i < n; i++){
            long long ls = i - NSL[i];
            long long rs = NSR[i] - i;

            long long totalWays = ls * rs;
            sumMin += (long long)nums[i] * totalWays;

            ls = i - NGL[i];
            rs = NGR[i] - i;

            totalWays = ls * rs;
            sumMax += (long long)nums[i] * totalWays;
        }

        return sumMax - sumMin;
    }
};
