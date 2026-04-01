class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for(string str : strs){
            encoded += str + '~';
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> res;
        string currentString = "";
        for(int i = 0; i < s.size(); i++){
            if(s[i] != '~'){
                currentString += s[i];
            } else {
                res.push_back(currentString);
                currentString = "";
            }
            
        }
        
        return res;
    }
};
