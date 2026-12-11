
class Solution {
public:
    string triangleType(vector<int>& nums) {
        // check valid triangle
        if(nums[0] + nums[1] <= nums[2] ||
           nums[1] + nums[2] <= nums[0] ||
           nums[0] + nums[2] <= nums[1]) return "none";

        // check equilateral
        if (nums[0] == nums[1] && nums[1] == nums[2]) return "equilateral";

        // check isosceles
        else if((nums[0] == nums[1]) || 
            (nums[1] == nums[2]) ||
            (nums[0] == nums[2])){
                return "isosceles";
            }

        // check scalene
        else return "scalene";
    }
};
