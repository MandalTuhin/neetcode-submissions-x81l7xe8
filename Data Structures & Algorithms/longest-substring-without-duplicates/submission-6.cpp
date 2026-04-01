class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLen = 0, currentLen = 0;

        for(int i = 0; i < s.size(); i++){
            unordered_set<char> seen;
            int currentLen = 0;

            for(int j = i; j < s.size(); j++){
                if(seen.count(s[j])) break;
                
                seen.insert(s[j]);
                currentLen++;
            }

            maxLen = max(currentLen, maxLen);
        }

        return maxLen;
    }
};
