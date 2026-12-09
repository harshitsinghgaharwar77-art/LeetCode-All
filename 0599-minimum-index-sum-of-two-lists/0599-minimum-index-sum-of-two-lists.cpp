class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string, int> mpp;
        for(int i = 0; i < list1.size(); i++) {
            mpp[list1[i]] = i;
        }
        vector<string> ans;
        int mini = INT_MAX;
        for(int i = 0; i < list2.size(); i++){
            string s = list2[i];
            if(mpp.find(s) != mpp.end()){
                int sum = i + mpp[s];
                if(sum < mini){
                    mini = sum;
                    ans.clear();
                    ans.push_back(s);
                }
                else if(sum == mini){
                    ans.push_back(s);
                }
            }
        }
        return ans;
    }
};