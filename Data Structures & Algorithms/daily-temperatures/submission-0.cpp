class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> myStack;
        
        vector<int> res(temperatures.size(), 0);
        for(int i = 0; i < temperatures.size(); i++){
            if(i == 0)
                continue;
            if(temperatures[i] > temperatures[i - 1]){
                res[i-1] = 1;
            } else {
                myStack.push({i - 1, temperatures[i - 1]});
            }
            while(!myStack.empty() && temperatures[i] > myStack.top().second){
                int toChangeIndex = myStack.top().first;
                myStack.pop();

                res[toChangeIndex] = i - toChangeIndex;
            } 
        }

        // for(int i = 0; i < res.size(); i++){
        //     if(res[i] == -1) res[i] = 0;
        // }

        return res;
    }
};
