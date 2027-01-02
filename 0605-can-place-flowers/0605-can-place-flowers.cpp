class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int m = flowerbed.size();
        for (int i = 0; i < m; i++) {
            if (flowerbed[i] == 0) {
                bool leftAns = (i == 0 || flowerbed[i-1] == 0);
                bool rightAns = (i == m-1 || flowerbed[i+1] == 0);
                if(leftAns && rightAns){
                    flowerbed[i] = 1;
                    n--;
                }
            }
            if(n <= 0) return true;
        }
        return false;
    }
};