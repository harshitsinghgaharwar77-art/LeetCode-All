class Solution {
    private:
    int getRow(char ch){
        string row1 = "qwertyuiop";
        string row2 = "asdfghjkl";
        string row3 = "zxcvbnm";
        if(row1.find(ch) != string::npos) return 1;
        if(row2.find(ch) != string::npos) return 2;
        else return 3;
    }
public:
    vector<string> findWords(vector<string>& words) {
        vector<string> ans;
        string row1 = "qwertyuiop";
        string row2 = "asdfghjkl";
        string row3 = "zxcvbnm";
        for(auto &word: words){
            // check first word belongs to which row
            int row = getRow(tolower(word[0]));
            bool valid = true;
            // check other words if they belong to other row then the word is invalid
            for(int i = 1; i < word.length(); i++){
                if(getRow(tolower(word[i])) != row) {
                    valid = false;
                    break;
                }
            }
            if(valid){
                ans.push_back(word);
            }
        }
        return ans;
    }
};