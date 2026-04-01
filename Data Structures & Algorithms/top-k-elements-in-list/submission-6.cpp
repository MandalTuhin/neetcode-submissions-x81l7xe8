class Solution {

public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int elem : nums){
            freq[elem]++;
        }

        vector<pair<int, int>> freqArray;

        for(const auto& pair : freq){
            freqArray.push_back({pair.second, pair.first});
        }

        sort(freqArray.begin(), freqArray.end(), greater<pair<int, int>>());

        vector<int> res; 
        for(int i = 0; i < k; i++){
            res.push_back(freqArray[i].second);
        }

        return res;
        




    }

};
