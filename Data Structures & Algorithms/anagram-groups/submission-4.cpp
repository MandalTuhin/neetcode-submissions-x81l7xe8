class Solution {
private:
    string makeHash(vector<char> currHashHelp){
        string currHash = "";
        for(int i = 0; i < currHashHelp.size(); i++){
            currHash += to_string(currHashHelp[i]) + "#";            
        }

        cout << "current Hash is: " << currHash << "\n"; 

        return currHash;
    }

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // I can also use int here to save memory
        unordered_map<string, vector<int>> hash;

        for(int i = 0; i < strs.size(); i++) {
            vector<char> currHashHelp(26);
            for(int j = 0; j < strs[i].length(); j++){
                currHashHelp[strs[i][j] - 'a']++;         
            }
            
            string currHash = makeHash(currHashHelp);

            hash[currHash].push_back(i);
        }

        vector<vector<string>> res;
        for(const auto twos : hash) {
            vector<string> curr;
            for(const int index : twos.second)
                curr.push_back(strs[index]);
            
            res.push_back(curr);
        }

        return res;

    }
};
