class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        std::multiset<int> characters;
        for(size_t i = 0; i < s.size(); i++){
            characters.insert(s[i]);
        }
        for(size_t i = 0; i < t.size(); i++){
            auto it = characters.find(t[i]);
            if(it != characters.end()){
                characters.erase(it);
            } else {
                return false;
            }
            
        }
        if(characters.empty()) return true;
        return false;
    }
};
