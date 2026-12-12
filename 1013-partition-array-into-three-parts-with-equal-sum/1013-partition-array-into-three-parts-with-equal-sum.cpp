class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int n = arr.size(), sum = 0, cnt = 0, currentSum = 0;
        for(int i = 0; i < n; i++){
            sum += arr[i];
        }
        int target = sum / 3;
        if(sum % 3 != 0) return false;
        for(int i = 0; i < n; i++){
            currentSum += arr[i];
            if(currentSum == target){
                cnt++;
                currentSum = 0;
            }
        }
        return cnt >= 3;
    }
};