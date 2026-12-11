
class Solution {
public:
    int numberOfSpecialChars(string word) {
        int n = word.length();
        int cnt = 0;
        unordered_map<char, int> mp;

        for(int i = 0; i < n; i++){
            if(word[i] >= 'a' && word[i] <= 'z'){
                // small hai
                mp[word[i]]++;
            }
        }

        unordered_set<char> st;

        for(int i = 0; i < n; i++){
            if(word[i] >= 'A' && word[i] <= 'Z'){
                // capital hai
                char ch = tolower(word[i]);

                if(mp.find(ch) != mp.end() && st.find(ch) == st.end()){
                    cnt++;
                    st.insert(ch);
                }
            }
        }

        return cnt;
    }
};
