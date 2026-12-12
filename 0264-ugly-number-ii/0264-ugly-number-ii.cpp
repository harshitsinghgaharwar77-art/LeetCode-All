class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> un(n+1);
        un[1] = 1;
        int i2, i3, i5;
        i2 = i3 = i5 = 1;
        for (int i = 2; i <= n; i++) {
            int i2uglynum = un[i2]*2;
            int i3uglynum = un[i3]*3;
            int i5uglynum = un[i5]*5;
            int minuglynum = min(i2uglynum, min(i3uglynum, i5uglynum));
            un[i] = minuglynum;
            if(minuglynum == i2uglynum) i2++;
            if(minuglynum == i3uglynum) i3++;
            if(minuglynum == i5uglynum) i5++;
        }
        return un[n];
    }
};