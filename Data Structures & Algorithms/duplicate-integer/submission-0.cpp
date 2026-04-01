class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> contents;
        for(int i = 0; i < nums.size(); i++){
            if(contents.find(nums[i]) != contents.end()){
                return true;
            }
            contents.insert(nums[i]);
        }
        return false;
    }
};
