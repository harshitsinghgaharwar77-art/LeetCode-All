class Solution {
public:
    int maxNumberOfBalloons(string text) {
        int n = text.size(), mini = INT_MAX;
        unordered_map<char, int> mpp;
        for(char &ch: text) mpp[ch]++;
        string word = "balloon";
        for(char &ch: word){
            int freq = mpp[ch];
            if(ch == 'o' || ch == 'l') freq /= 2;
            mini = min(mini, freq);
        }
        return mini;
    }
};