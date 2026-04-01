class Solution {

public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //using min heap;
        unordered_map<int, int> freq;
        for(int elem : nums){
            freq[elem]++;
        }

        // I will use a min heap to store the pairs and keep it sized k. if size increases, I will pop 
        // the top most element as it will be unneeded in the answer. becuase it is the minimum of all and
        // has the lowest frequency so it cannot be in the answer;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        // pushing each pair of freq into the min heap;
        for(const auto& pair : freq){
            // pushing count first ensures that the heap property is applied on the count; this is what we want;
            pq.push({pair.second, pair.first});
            if(pq.size() > k)
                pq.pop();
        }

        // this ensures that the min heap contains the top k most frequent elements;

        vector<int> res;
        while(!pq.empty()){ 
            // or I could use a for loop here that loops from i = 0 to i < k; but this works too;
            res.push_back(pq.top().second);
            pq.pop();

        }

        return res;
        




    }

};
