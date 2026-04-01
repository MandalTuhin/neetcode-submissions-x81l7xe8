class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res(nums.size(), 0);
        vector<int> prefixArray(nums.size() + 2, 1);
        vector<int> suffixArray(nums.size() + 2, 1);
        // I will fill up the first and last of both the prefix and suffix array with 1;
        prefixArray[0] = prefixArray[prefixArray.size() - 1] = 1;
        suffixArray[0] = suffixArray[suffixArray.size() - 1] = 1;

        // enumerating the prefixArray and suffixArray
        int i = 0, j = nums.size() - 1;
        while(i < nums.size() && j >= 0){
            prefixArray[i + 1] =  prefixArray[i] * nums[i];
            suffixArray[j + 1] = suffixArray[j + 2] *  nums[j];
            i++; j--;
        }

        //both arrays can now be used to solve the problem;

        for(int i = 0; i < nums.size(); i++){
            nums[i] = prefixArray[i] * suffixArray[i + 2];
        }
        
        return nums;
    }
};
