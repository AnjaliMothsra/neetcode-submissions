class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<string> st;
        for(string ch : operations){
            if(ch == "D"){
                int x = stoi(st.top());
                x *= 2;
                st.push(to_string(x));
            }else if(ch == "C"){
                st.pop();
            }else if(ch == "+"){
                int fst = stoi(st.top());
                st.pop();
                int sec = stoi(st.top());
                st.pop();
                int x = fst+sec;
                st.push(to_string(sec));
                st.push(to_string(fst));
                st.push(to_string(x));
            }else{
                st.push(ch);
            }
        }
        int ans=0;
        while(!st.empty()){
            ans += stoi(st.top());
            st.pop();
        }
        return ans;
    }
};