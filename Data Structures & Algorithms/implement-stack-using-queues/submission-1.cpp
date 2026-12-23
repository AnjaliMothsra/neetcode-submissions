class MyStack {
public:
    queue<int> q;
    //queue<int> q2;
    MyStack() {

    }
    void push(int x) {
        //By using single queue only
        q.push(x);
        for(int i=0;i<q.size()-1;i++){
            q.push(q.front());
            q.pop();
        }
        // q2.push(x);
        // while(!q1.empty()){
        //     q2.push(q1.front()); 
        //     q1.pop();
        // }
        // swap(q1,q2);
    }
    
    int pop() {
        int ans = q.front();
        q.pop();
        return ans;
    }
    int top() {
       return q.front();
    }
    
    bool empty() {
        return q.empty();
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