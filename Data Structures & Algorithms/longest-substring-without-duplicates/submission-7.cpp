class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastOccur;
        int maxLen = 0;
        int L = 0;
        for(int R = 0; R < s.size() && L < s.size(); R++){
            if(lastOccur.count(s[R])){
                if(lastOccur[s[R]] >= L)
                    L = lastOccur[s[R]] + 1;
                lastOccur[s[R]] = R;
            } else {
                lastOccur[s[R]] = R;
            }

            maxLen = max(maxLen, R - L + 1);
        }
        
        return maxLen;
    }
};
