
class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int totalApples = 0, ans = 0;
        for(int a: apple) totalApples += a;

        sort(capacity.begin(), capacity.end(), greater<int>());

        for(int i = 0; i < capacity.size(); i++) {
            totalApples -= capacity[i];
            ans++;
            if(totalApples <= 0) return ans;
        }

        return ans;
    }
};
