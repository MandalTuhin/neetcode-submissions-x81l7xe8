class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> difference;
        vector<int> result(0, 2);
        for(int i = 0; i < nums.size(); i++){
            if(difference.find(nums[i]) != difference.end()){
                result.push_back(difference[nums[i]]);
                result.push_back(i);
            } else {
                difference[target - nums[i]] = i;
            }
        }
        return result;
    }
};
