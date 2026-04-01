class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int slow = 0, fast = 0;
        while(fast < nums.size()){
            if(nums[slow] == val && nums[fast] == val){
                fast++;
            } else if(nums[slow] == val && nums[fast] != val){
                swap(nums[slow], nums[fast]);
                slow++; 
                fast++;
            } else {
                slow++;
                fast++;
            }
        }

        return slow;
    }
};