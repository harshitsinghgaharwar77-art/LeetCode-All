class Solution {
public:
    int numberOfChild(int n, int k) {
        int cycle = 2 * (n-1);
        int rem = k % cycle;
        if(rem < n) return rem;
        return 2*n-2-rem;
    }
};