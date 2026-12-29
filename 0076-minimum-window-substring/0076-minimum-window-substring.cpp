class Solution {
public:
    string minWindow(string s, string t) {
        // hashmap to store the frequencies
        int hash[256] = {0};
        int l = 0, r = 0, minLen = INT_MAX, cnt = 0, startIdx= -1, m = s.size(), n = t.size();
        // insert all the occurence of t characters in hashmap
        for(int i = 0; i < n; i++){
            hash[t[i]]++;
        }
        // hum l aur r ko move karenge
        // jab bhi koyi valid substring milgi toh window ko reduce karenge
        // jis point pe window shrink na ho wahi humari required string hogi
        while(r < m){
            if(hash[s[r]] > 0){
                // common characters
                cnt++;
            }
            // frequency ko reduce karenge
            // jaise hi kisi ki freq +ve milegi iska matlab woh dusri string ka ek character hai
            hash[s[r]]--;
            while(cnt == n){
                if(r-l+1 < minLen){
                    minLen = r-l+1;
                    startIdx = l;
                }
                hash[s[l]]++;
                if(hash[s[l]] > 0){
                    cnt--;
                }
                l++;
            }
            r++;
        }
        return (startIdx == -1) ? "" : s.substr(startIdx, minLen);
    }
};