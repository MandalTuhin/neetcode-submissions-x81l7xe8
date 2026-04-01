class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numsSet(nums.begin(), nums.end());

        int maxLength = 0;

        for(int num : numsSet){
            // I have to check whether current number is a starting element of a sequence
            // ie. does it not have a left neighbour?

            if(!numsSet.count(num - 1)){
                // this number is the start of a sequence;
                int current = num;
                int currentLength = 0;
                while(numsSet.count(current++)){
                    currentLength++;
                } 

                maxLength = max(maxLength, currentLength);
            }
            
        }

        return maxLength;
    }
};
