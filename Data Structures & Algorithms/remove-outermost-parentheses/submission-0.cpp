class Solution {
public:
    string removeOuterParentheses(string s) {
        int count=0;
        string ans;
        stack<char> st;
        for(char ch : s){
            if(ch == '('){
                if(count != 0){
                    ans += ch;
                }
                st.push(ch);
                count++;
            }else{
                count--;
                if(count != 0){
                    ans += ch;
                }
                st.pop();
            }
        }
        return ans;
    }
};
