class Solution {

public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for(int num : nums){
            count[num]++;
        }
        
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        for(const auto pair : count){
            pq.push({pair.second, pair.first});
            if(pq.size() > k){
                pq.pop(); // this ensures that the heap stays in size and contains the most k frequent elements;
            }
        }

        vector<int> res;
        for(int i = 0; i < k; i++){
            res.push_back(pq.top().second);
            pq.pop();
        }

        return res;
    }

};
