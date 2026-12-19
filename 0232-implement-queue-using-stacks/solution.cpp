class MyQueue {
public:
    stack<int>iqueue;
    stack<int>oqueue;
    MyQueue() {
        
    }
    
    void push(int x) {
        iqueue.push(x);
    }
    
    int pop() {
        peek();
        int val = oqueue.top();
        oqueue.pop();
        return val;
    }
    
    int peek() {
        if(oqueue.empty()){
            while(!iqueue.empty()){
                oqueue.push(iqueue.top());
                iqueue.pop();
            }
        }
        return oqueue.top();
    }
    
    bool empty() {
        return oqueue.empty() && iqueue.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */