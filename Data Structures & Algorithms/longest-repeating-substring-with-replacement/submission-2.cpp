class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> freq;
        int L = 0, R = 0;
        int maxLen = 0;
        freq[s[0]]++;
        while (R < s.size()){
            int maxFreq = 0;
            for(auto it = freq.begin(); it != freq.end(); it++){
                if(it -> second > maxFreq){
                    maxFreq = it -> second;
                }
            }

            if(R - L + 1 - maxFreq <= k){
                maxLen = max(maxLen, R - L + 1);
                R++;
                freq[s[R]]++;
            } else {
                freq[s[L]]--;
                L++;
            }
        }

        return maxLen;
    }
};
