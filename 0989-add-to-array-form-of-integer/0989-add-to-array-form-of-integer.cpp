class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> ans;
        int n = num.size();
        int i = n-1;
        while(i >= 0 || k > 0){
            // array ko k mein add kardiya
            if(i >= 0){
                k+=num[i];
            }
            // k ki digits ko array mein daal do
            ans.push_back(k%10);
            k /= 10;
            i--;
        }
        // array ko reverse kardo
        reverse(ans.begin(), ans.end());
        return ans;
    }
};