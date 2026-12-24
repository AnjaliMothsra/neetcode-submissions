class MinStack {
public:
    // stack<pair<int,int>> st; // for better SC:-->
    stack<int> st;
    stack<int> minSt;
    MinStack() {}
    
    void push(int val) {
        st.push(val);
        if(minSt.empty() || val <= minSt.top()) minSt.push(val);
        // if(st.empty()){
        //     st.push({val,val}); // as we use pairs and storing values so : SC O(2*n) 
        // }else{
        //     st.push({val,min(val,st.top().second)});
        // }
    }
    
    void pop() {
        if(minSt.top() == st.top()) minSt.pop();
        st.pop();
    }
    
    int top() {
       return st.top(); 
    }
    
    int getMin() {
        return minSt.top();
    }
};
