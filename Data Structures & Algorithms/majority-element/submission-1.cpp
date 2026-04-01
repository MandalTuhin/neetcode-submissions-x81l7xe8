class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        int res = 0, maxCount = 0;
        for(int elem : nums){
            freq[elem]++;
            if(freq[elem] > maxCount){
                res = elem;
                maxCount = freq[elem];
            }
        }

        return res;
    }
};