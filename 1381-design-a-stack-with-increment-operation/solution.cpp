class CustomStack {
public:
    int back = -1;
    vector<int>stack;
    CustomStack(int maxSize) {
        stack.resize(maxSize);
    }
    
    void push(int x) {
        if(back + 1 == stack.size())
            return;
        back++;
        stack[back] = x;
    }
    
    int pop() {
        if(back == -1)
            return -1;
        int top = stack[back];
        back--;
        return top;
    }
    
    void increment(int k, int val) {
        int limit = min(k, back + 1);
        for(int i = 0; i < limit; i++){
            stack[i] += val;
        }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */