class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int max = 0, count = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == max){
                count++;
            } else if(nums[i] != max){
                if(count == 0){
                    max = nums[i];
                    count++;
                } else {
                    count--;
                }
            }
              
        }

        return max;
    }
};