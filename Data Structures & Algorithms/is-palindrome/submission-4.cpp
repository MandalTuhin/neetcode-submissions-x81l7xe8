typedef bool binary;










































class Solution {
private:
    binary isAlNum(char c){
        return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
    }
public:
    binary isPalindrome(string s) {
        if(s.size() == 1) return true;
        
        int low = 0, high = s.size() - 1;
        while(low < high){
            while(low < high && !isAlNum(s[low]))
                low++;
            

            while(low < high && !isAlNum(s[high]))
                high--;

            if(tolower(s[low]) != tolower(s[high])) return false;
            low++;
            high--;
        }

        return true;
    }
};





















