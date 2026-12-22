class Solution {
public:
    bool isValid(string s) {
        stack<char> stc;
        for(char ch : s){
            if(ch =='[' ||ch == '{' || ch == '('){//opening brackets 
               stc.push(ch);
            }else{
                if(stc.empty())return false;
                if(stc.top() == '(' && ch == ')' || stc.top() == '{' && ch == '}' || stc.top() == '[' && ch == ']'){
                stc.pop();
                }
                else return false;
            } 
        }
        return stc.empty();
    }
};
