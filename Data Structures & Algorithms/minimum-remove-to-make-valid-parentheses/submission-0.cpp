class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int> stk;
        unordered_set<int> idx;
        for(int i=0;i<s.length();i++){
            if(s[i] == '('){
                stk.push(i);
            }else if(s[i] == ')'){
                if(stk.empty()) idx.insert(i);
                else stk.pop();
            }
        }
        while(!stk.empty()){
            idx.insert(stk.top());
            stk.pop();
        }
        string ans;
        for(int i=0;i<s.length();i++){
            if(idx.find(i) == idx.end()) ans += s[i];
        }
        return ans;
    }
};
