class MinStack {
    stack<long> st;
    long ans;
public:
    MinStack() {}
    
    void push(int val) {
        if(st.empty()){
            st.push(0);
            ans = val;
        }else{
            st.push(val-ans);
            if(val<ans) ans = val;
        }
    }
    
    void pop() {
        if(st.empty()) return;
        if(st.top() < 0) ans-=st.top();
        st.pop();
    }
    
    int top() {
        return (st.top() > 0) ? (st.top()+ans) : (int)ans;
    }
    
    int getMin() {
        return (int)ans;
    }
};
