
class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int n = apple.size(), totalApples = 0, ans = 0;
        int m = capacity.size();
        for(int a: apple) totalApples += a;
        sort(capacity.begin(), capacity.end());
        for (int i = m-1; i >= 0; i--) {
            if(totalApples <= 0) return ans;
            totalApples = totalApples - capacity[i];
            ans++;
        }
        return ans;
    }
};
