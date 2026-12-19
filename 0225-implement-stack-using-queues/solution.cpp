class MyStack {
public:
    queue<int>istack;
    queue<int>ostack;
    MyStack() {
        
    }
    
    void push(int x) {
        istack.push(x);
    }
    
    int pop() {
        int top;
        if(!istack.empty()){
            while(!istack.empty()){
                int front = istack.front();
                istack.pop();
                if(istack.empty()){
                    top = front;
                    break;
                }
                ostack.push(front);
            }
        } else {
            while(!ostack.empty()){
                int front = ostack.front();
                ostack.pop();
                if(ostack.empty()){
                    top = front;
                    break;
                }
                istack.push(front);
            }
        }
        return top;
    }
    
    int top() {
        int top;
        if(!istack.empty()){
            while(!istack.empty()){
                int front = istack.front();
                istack.pop();
                if(istack.empty()){
                    top = front;
                }
                ostack.push(front);
            }
        } else {
            while(!ostack.empty()){
                int front = ostack.front();
                ostack.pop();
                if(ostack.empty()){
                    top = front;
                }
                istack.push(front);
            }
        }
        return top;
    }
    
    bool empty() {
        return istack.empty() && ostack.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */