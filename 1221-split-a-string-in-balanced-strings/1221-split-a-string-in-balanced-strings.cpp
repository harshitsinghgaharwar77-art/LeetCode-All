class Solution {
public:
    int balancedStringSplit(string s) {
        int n = s.length(),r = 0, l = 0, cnt = 0;
        for(char &ch: s){
            if(ch == 'L') l++;
            if(ch == 'R') r++;
            if(l == r){
                cnt++;
                l = 0;
                r = 0;
            }
        }
        return cnt;
    }
};