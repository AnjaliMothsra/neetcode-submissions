class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();
        vector<int> freq(26,0);
        for(char ch : s1){
            freq[ch - 'a']++;
        }
        vector<int> window(26,0);
        int left =0;
        for(int right=0;right<m;right++){
            window[s2[right] - 'a']++;
            while(right-left+1 > n){
                window[s2[left] - 'a']--;
                left++;
            }
            if(freq == window) return true;
        }
        return false;
    }
};
