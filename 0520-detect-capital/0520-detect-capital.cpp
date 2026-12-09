class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.length();

        if(n == 1){
            return true;
        }

        int lower = 0, upper = 0;

        for(char &ch: word){
            if(ch >= 'a' && ch <= 'z') lower++;
            if(ch >= 'A' && ch <= 'Z') upper++;
        }

        if(upper == n || lower == n){
            return true;
        }

        if(upper == 1 && lower == n-1 && 
           word[0] >= 'A' && word[0] <= 'Z'){
            return true;
        }

        return false;
    }
};