class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        int mini = INT_MAX;
        unordered_map<char, int> first;
        for(char &ch: s) first[ch]++;
        unordered_map<char, int> second;
        for(char &ch: target) second[ch]++;
        for(auto &it: second){
            int freq = first[it.first]/it.second;
            mini = min(mini, freq);
        }
        return mini;
    }
};