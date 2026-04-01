class Solution {

public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //using bucket sort
        unordered_map<int, int> freq;
        for(int elem : nums){
            freq[elem]++;
        }
        // I will make a 2d vector and will push values where index will tell the frequ of elements. 
        // and the value will tell what elements have that frequency;

        vector<vector<int>> bucket(nums.size() + 1);

        // I will insert the freqeuncies onto the vector;
        for(const auto& pair : freq){
            bucket[pair.second].push_back(pair.first);
        }

        // now I will prepare the res vector, and will push back values into it while iterating 
        // backwards in the bucket array;

        vector<int> res;
        for(int i = bucket.size() - 1; i >= 0; i--){
            for(int elem : bucket[i]){
                res.push_back(elem);
                if(res.size() == k) return res;
            }
        }

        return res;

    }

};
