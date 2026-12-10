class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        //step-1: dono string ko word mein split kardo
        //step-2: har word ki frequency map mein store karlo
        //step-3: jiski frequency 1 se jada ho usse ans mein add kardo
        vector<string> ans;
        unordered_map<string, int> mpp;
        int n = s1.length(), m = s2.length();
        stringstream ss1(s1);
        string word;
        while(ss1 >> word) mpp[word]++;
        stringstream ss2(s2);
        while(ss2 >> word) mpp[word]++;
        for(auto &it: mpp){
            if(it.second == 1) ans.push_back(it.first);
        }
        return ans;
    }
};