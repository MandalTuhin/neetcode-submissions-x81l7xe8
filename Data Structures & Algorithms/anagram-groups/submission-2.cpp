class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> occurancesMap;
        for(string str : strs){
            vector<int> alphaTrack(26, 0);
            for(char c : str){
                alphaTrack[c - 'a']++; 
            }

            //creating the key for occurancesMap;
            string key = "";
            for(int i = 0; i < 26; i++){
                key += '#' + alphaTrack[i];
            }

            occurancesMap[key].push_back(str);
        }


        vector<vector<string>> res;
        for(const auto pair : occurancesMap){
            res.push_back(pair.second);
        }

        return res;
    }
};
