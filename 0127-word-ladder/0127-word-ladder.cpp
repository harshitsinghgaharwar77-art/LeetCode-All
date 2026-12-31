// word ladder
class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size();
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        // 1. Searching approximately O(1).
        // 2. Duplicate words automatically remove ho jaate
        // 3. Visited words easily erase kar sakte hain
        unordered_set<string> st(wordList.begin(), wordList.end());
        // start BFS
        while (!q.empty())
        {
            string word = q.front().first;
            int steps = q.front().second;
            q.pop();
            if(word == endWord) return steps;
            for(int i = 0; i < word.size(); i++){
                char orginalCharacter = word[i];
                // Har character ko change krke try karenge
                for(char ch = 'a'; ch <= 'z'; ch++){
                    word[i] = ch;
                    // generated word ko check karo
                    // if exists in the set
                    if(st.find(word) != st.end()){
                        st.erase(word);
                        // new word ko queue ko insert kardo
                        q.push({word, steps+1});
                    }
                }
                // Original character restore karna {important}
                // agr saare operation perform krne ke baad bhi agr hume word nhi mila toh humne toh word ko change kr diya isliye use restore back karenge
                word[i] = orginalCharacter;
            }
        }
        return 0;
    }
};