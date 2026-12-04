class Solution {
public:
    string minWindow(string s, string t) {
        if(s.length() < t.length())return "";
        unordered_map<char,int> mpp;
        for(char ch : t){
            mpp[ch]++;
        }
        int start =0;
        int minLen = INT_MAX;
        int count=0;
        int needed = t.length();
        int left =0;
        for(int right=0;right<s.length();right++){
            char ch  = s[right];
            if(mpp.count(ch)){
                if(mpp[ch] > 0){
                    count++;
                }
                mpp[ch]--;
            }
            while(needed == count){
                if(minLen > right-left+1){
                    minLen = right-left+1;
                    start = left;
                }
                char leftChar = s[left];
                if(mpp.count(leftChar)){
                    mpp[leftChar]++;
                    if(mpp[leftChar] > 0){
                       count--;
                    }
                }
                left++;
            }
        }
        return (minLen == INT_MAX) ?"" : s.substr(start,minLen);
    }
};
