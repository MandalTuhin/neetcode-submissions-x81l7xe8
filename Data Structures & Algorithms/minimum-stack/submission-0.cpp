class MinStack {
stack<int> myStack;
stack<int> minStack;
public:
    MinStack() {
        stack<int> myStack;
        stack<int> minStack;
    }
    
    void push(int val) {
        if(myStack.empty()){
            myStack.push(val);
            minStack.push(val);
        } else {
            myStack.push(val);
            int currentTop = myStack.top();
            minStack.push(min(currentTop, minStack.top()));
            // this way, minStack.top() always has the minimum value from the stack;
        }
    }
    
    void pop() {
        if(!myStack.empty()){
            myStack.pop();
            minStack.pop();
        }
    }
    
    int top() {
        if(!myStack.empty())
        return myStack.top();
    }
    
    int getMin() {
        return minStack.top();  
    }
};
