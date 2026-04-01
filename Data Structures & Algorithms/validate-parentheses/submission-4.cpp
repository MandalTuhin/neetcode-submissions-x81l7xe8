class Solution {
public:
    bool isValid(string s) {
        stack<char> myStack;
        unordered_map<char, char> myMap;
        myMap[')'] = '(';
        myMap['}'] = '{';
        myMap[']'] = '[';

        for(int i = 0; i < s.size(); i++){
            if(myMap.count(s[i])){
                if(myStack.empty()) return false;
                else if(myStack.top() == myMap[s[i]]) myStack.pop();
                else return false;
            } else {
                myStack.push(s[i]);
                // opening brackets
            }
        }

        return myStack.empty();
    
    }
};
