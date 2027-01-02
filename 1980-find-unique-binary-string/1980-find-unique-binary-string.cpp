class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        // uisng cartor's diagonalisation
        //We can construct a unique binary string by flipping the diagonal characters.
        // simple hai hum har ek work ke paas jayenge aur uska usi index wale character ka opposite ko ans mein add kardenge taaki woh kabhi bhi humare answer ke equal na ho sake
        // like 001 -> ke 0- index ka opp -> 101 so first string se humara answer kabhi equal nhi ho sakta hai
        string ans = "";
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if (nums[i][i] == '0') {
                ans += '1';
            }
            else ans += '0';
        }
        return ans;
    }
};