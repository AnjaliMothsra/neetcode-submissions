class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        //TC: O(n+m), SC : O(1)
        //Frequency array is preferred over unordered_map because it provides direct O(1) indexing without hashing overhead, making it faster and more memory-efficient for a fixed 26-character alphabet.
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
