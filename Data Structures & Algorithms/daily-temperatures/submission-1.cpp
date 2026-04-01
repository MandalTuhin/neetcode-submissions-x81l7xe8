class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> myStack; // pair {temp, index};
        
        vector<int> res(temperatures.size(), 0);
        for(int i = 0; i < temperatures.size(); i++){
            int t = temperatures[i];
            while(!myStack.empty() && t > myStack.top().first){
                res[myStack.top().second] = i - myStack.top().second;
                myStack.pop(); 
            }
            myStack.push({t, i});
        }

        // for(int i = 0; i < res.size(); i++){
        //     if(res[i] == -1) res[i] = 0;
        // }

        return res;
    }
};
