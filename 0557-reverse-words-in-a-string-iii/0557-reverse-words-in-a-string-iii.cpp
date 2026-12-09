class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        int i = 0;

        while(i < n){
            int start = i;

            while(i < n && s[i] != ' '){
                i++;
            }

            // Reverse the current word
            reverse(s.begin() + start, s.begin() + i);

            // move to next word
            i++;
        }

        return s;
    }
};