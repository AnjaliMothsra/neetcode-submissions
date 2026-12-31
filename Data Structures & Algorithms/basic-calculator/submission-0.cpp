class Solution {
public:
    int calculate(string s) {
       stack<int> st;
       int ans = 0;
       long num =0, sign =1;
       for(int i=0;i<s.length();i++){
           if(s[i] == ' ') continue;
           if(isdigit(s[i])){
              num = num*10 +(s[i] - '0');
           }else if(s[i] == '+'){
              ans += (num*sign);
              num =0;
              sign = 1;
           }else if(s[i] == '-'){
              ans += (num*sign);
              num =0;
              sign = -1;
           }else if(s[i] == '('){
               st.push(ans);
               st.push(sign);
               ans=0;
               num=0;
               sign =1;
           }else if(s[i] == ')'){
               ans += (num*sign);
               num =0;

               int stack_sign = st.top();
               st.pop();
               int last_ans = st.top();
               st.pop();

               ans *= stack_sign;
               ans += last_ans;
           }
       }
       ans += (num*sign);
       return ans;
    }
};