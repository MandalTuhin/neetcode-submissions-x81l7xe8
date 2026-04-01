class Solution {

public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for(int num : nums){
            count[num]++;
        }
        vector<pair<int, int>> frequency;
        for(const auto pair : count){
            frequency.push_back({pair.second, pair.first});
        }

        sort(frequency.rbegin(), frequency.rend());
        
        vector<int> res;
        for(int i = 0; i < k; i++){
            res.push_back(frequency[i].second);
        }
        return res;

    }

};
