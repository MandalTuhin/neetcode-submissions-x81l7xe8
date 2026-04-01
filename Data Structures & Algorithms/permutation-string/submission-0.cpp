typedef bool binary;


































class Solution {
public:
    binary checkInclusion(string s1, string s2) {
        unordered_map<char, int> contains;

        for(char ch : s1){
            contains[ch]++;
        }

        int l = 0; int r = s1.size() - 1;

        while(r < s2.size()){
            unordered_map<char, int> window; 
            for(int i = l; i <= r; i++){
                // check the current window for containing all elements;
                window[s2[i]]++;
            }
            if(window == contains) return true;
            
            l++;
            r++;
        }


        return false;

    }
};











