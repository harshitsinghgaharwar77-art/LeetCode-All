class Solution {
private:
    bool isValid(string &str, vector<int> &freq){
        vector<int> temp = freq;

        for(char &ch : str){
            if(temp[ch - 'a'] == 0){
                return false;
            }
            temp[ch - 'a']--;
        }
        return true;
    }

public:
    int countCharacters(vector<string>& words, string chars) {
        vector<int> freq(26, 0);
        int cnt = 0;

        for(char &ch : chars) freq[ch - 'a']++;

        for(string &word : words){
            if(isValid(word, freq)){
                cnt += word.size();
            }
        }

        return cnt;
    }
};