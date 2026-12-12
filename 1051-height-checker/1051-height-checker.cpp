class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int n = heights.size(), cnt = 0;
        vector<int> temp(n);
        temp = heights;
        
        sort(heights.begin(), heights.end());
        for(int i = 0; i < n; i++){
            if(heights[i] != temp[i]) cnt++;
        }
        return cnt;
    }
};