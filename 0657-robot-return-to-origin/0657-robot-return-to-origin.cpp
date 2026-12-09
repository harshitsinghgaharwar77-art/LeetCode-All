class Solution {
public:
    bool judgeCircle(string moves) {
        int n = moves.size();
        int up = 0, down = 0, left = 0, right = 0;
        for(char &ch : moves){
            if(ch == 'U') up++;
            if(ch == 'D') down++;
            if(ch == 'L') left++;
            if(ch == 'R') right++;
        }
        if(up == down && left == right){
            return true;
        }
        else return false;
    }
};