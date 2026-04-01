class Solution {

public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        vector<vector<int>> frequency(nums.size() + 1);
        for(int num : nums){
            count[num]++;
        }

        for(const auto pair : count){
            frequency[pair.second].push_back(pair.first);
        }

        vector<int> res;
        for(int i = frequency.size() - 1; i > 0; i--){
            for(int elem : frequency[i]){
                res.push_back(elem);
                if(res.size() == k) return res;
            }
        }
        return res;
        
    }

};
