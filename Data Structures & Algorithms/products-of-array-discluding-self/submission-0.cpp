class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res(nums.size(), 0);
        for(int i = 0; i < nums.size(); i++){
            int currentProduct = 1;
            for(int j = 0; j < nums.size(); j++){
                if(i == j) continue;
                currentProduct *= nums[j]; 
            }
            res[i] = currentProduct;
        }
        
        return res;
    }
};
