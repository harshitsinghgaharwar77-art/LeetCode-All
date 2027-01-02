class Solution {
public:
    // reverse first k from every 2k
    // fewer than k then verese them all
    // less than 2k but <= k -> reverse first k charecters and leave other as orignal
    string reverseStr(string s, int k) {
        int n = s.length(), i =0;
        for (int i = 0; i < n; i += 2*k) {
            reverse(s.begin()+i, s.begin() + min(i+k,n));
        }
        return s;
    }
};