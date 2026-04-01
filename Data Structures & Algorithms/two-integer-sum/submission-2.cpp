class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> myMap;
        for(int i = 0; i < nums.size(); i++){
            if(myMap.find(nums[i]) != myMap.end()){
                //we have found the pair. 
                return {myMap[nums[i]], i};
            }
            myMap[target - nums[i]] = i;
        }

        return {};
    }
};
