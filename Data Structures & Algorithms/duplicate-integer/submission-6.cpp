class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
       unordered_set<int> contains;

       for(int elem : nums){
        if (contains.count(elem))
            return true;

        contains.insert(elem);
       } 

       return false;
    }
};