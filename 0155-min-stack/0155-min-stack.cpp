class MinStack {
     stack<long long> st;
    long long mini;
public:
    MinStack() {
          mini = LLONG_MAX;
    }
    
    void push(int value) {
        long long x = value;
        if(st.empty()){
            st.push(x);
            mini = x;
        }
        else if(x>=mini) st.push(x);
        else{
            st.push(2*x-mini);
            mini = x;
        }
    }
    
    void pop() {
        if(st.empty()) return;
        long long x = st.top();
        st.pop();
        if(x<mini) mini = 2*mini - x;
    }
    
    int top() {
        long long x = st.top();
        if(x<mini) return (int)mini;
        else
        return (int)x ;
    }
    
    int getMin() {
        return (int) mini;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */