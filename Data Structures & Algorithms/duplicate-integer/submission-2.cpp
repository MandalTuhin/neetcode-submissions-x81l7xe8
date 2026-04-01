class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> occurances;
        for(size_t i = 0; i < nums.size(); i++){
            occurances[nums[i]]++;
        }
    
        for(const auto elem : occurances){
            if(elem.second > 1) return true;
        }
        return false;
    }
};
