class Solution {
public:
    string removeDuplicates(string s) {
        //eed to access, insert, and remove the most recently added element?" If yes, a vector or string may also work as a stack
        string ans;
        for(char ch  : s){
            if(ans.empty() || ans.back()!= ch) ans += ch;
            else ans.pop_back();
        }
        return ans;
        // stack<char> st;
        // for(char ch  : s){
        //     if(st.empty() || st.top() != ch){
        //         st.push(ch);
        //     }else{
        //         st.pop();
        //     }
        // }
        // string ans;
        // while(!st.empty()){
        //     ans += st.top();
        //     st.pop();
        // }
        // reverse(ans.begin(),ans.end());
        // return ans;
    }
};
