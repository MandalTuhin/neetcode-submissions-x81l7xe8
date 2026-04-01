class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> occurancesMap;
        for(string elem : strs){
            vector<int> alphaTrack(26, 0);
            for(char c : elem){
                alphaTrack[c - 'a']++;
            }
            //preparing a key to be inserted into the alphaTrack;
            string key = "";
            for(int i = 0; i < 26; i++){
                key += "#" + to_string(alphaTrack[i]);
            }

            occurancesMap[key].push_back(elem);
        }
        
        vector<vector<string>> result;
        for(const auto pair : occurancesMap){
            result.push_back(pair.second);
        }

        return result;
    }
};
