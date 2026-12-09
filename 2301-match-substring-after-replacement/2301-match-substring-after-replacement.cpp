
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[128][128] = {};

        // Step 1: Store all valid mappings
        for(auto &it : mappings){
            mp[it[0]][it[1]] = true;
        }

        // Step 2: Check every possible substring
        int n = s.length();
        int m = sub.length();

        for(int i = 0; i <= n-m; i++){
            bool flag = true;

            // Step 3: Match each character
            for(int j = 0; j < m; j++){
                if(s[i+j] == sub[j]){
                    continue;
                }

                if(!mp[sub[j]][s[i+j]]){
                    flag = false;
                    break;
                }
            }

            if(flag){
                return true;
            }
        }

        return false;
    }
};
