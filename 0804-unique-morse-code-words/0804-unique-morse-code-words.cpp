class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> morse = {
            ".-", "-...", "-.-.", "-..", ".", "..-.",
            "--.", "....", "..", ".---", "-.-", ".-..",
            "--", "-.", "---", ".--.", "--.-", ".-.",
            "...", "-", "..-", "...-", ".--", "-..-",
            "-.--", "--.."
        };
        unordered_set<string> st;
        // find the morse code of the word
        for(string &word : words){
            string temp = "";
            for(char &ch:word){
                temp += morse[ch - 'a'];
            }
            st.insert(temp);
        }
        return st.size();
    }
};