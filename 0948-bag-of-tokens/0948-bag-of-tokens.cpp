class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n = tokens.size(), score = 0, maxScore = 0;
        sort(tokens.begin(), tokens.end());
        int i = 0, j = n-1;
        while (i <= j) {
            // power badi hai current token se toh token ko play kar skate hai
            if (power >= tokens[i]) {
                score++;
                power -= tokens[i];
                i++;
                maxScore = max(maxScore, score);
            }
            // power choti hai current token se toh token dekar score increase kar sakte hai
            // i<= j because last remaining token bhi face up khel sakta hai
            else if(score > 0 && i <= j){
                power += tokens[j]; // power maximum honi chaiye isiliye peeche se li hai
                score--;
                j--;
            }
            else break;
        }
        return maxScore;
    }
};