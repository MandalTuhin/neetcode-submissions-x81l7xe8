class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> occurancesMap;
        for(size_t i = 0; i < strs.size(); i++){
            string sorted_str = strs[i];
            sort(sorted_str.begin(), sorted_str.end());
            occurancesMap[sorted_str].push_back(strs[i]);
        }

        //creating the answer vector and pushing vector<strings in it>
        vector<vector<string>> result;
        for(const auto pair : occurancesMap){
            result.push_back(pair.second);
        }


        return result;



    }
};
