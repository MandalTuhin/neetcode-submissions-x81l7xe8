class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int L = 0, R = n - 1;

        while (L < R){
            if(nums[L] + nums[R] == target)
                return {L + 1, R + 1};
            else if (nums[L] + nums[R] > target) {
                R--;
            } else {
                L++;
            }
        }
        
        return {-1, -1};

    }
};
