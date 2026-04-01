typedef bool binary;










































class Solution {
public:
    binary isPalindrome(string s) {
        if(s.size() == 1) return true;
        
        int low = 0, high = s.size() - 1;
        while(low <= high){
            while(low < high && !isalnum(s[low]))
                low++;
            

            while(low < high && !isalnum(s[high]))
                high--;

            if(tolower(s[low]) != tolower(s[high])) return false;
            low++;
            high--;
        }

        return true;
    }
};





















