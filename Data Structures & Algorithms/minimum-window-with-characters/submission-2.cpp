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
//In ordinary sliding-window problems, you often focus on calculating the window's sum, size, or some other property.
//Here, the map maintains the validity of the window.
//We don't need to physically store the substring. We only need to know its boundaries and whether it satisfies the character-frequency requirement.

/*
First, we store the frequency of every character in t in a map. Then we expand the window by moving right one position at a time and check whether the incoming character exists in the map. If it is required and its frequency is greater than 0, it means we have found one occurrence that was still needed, so we increment count. After that, we decrease its frequency in the map. If its frequency becomes negative, it simply means that we have an extra occurrence of that character in our current window. We also maintain needed = t.length(), which represents the total number of character occurrences we must match. Once count == needed, our current window is valid, so we calculate its length using right - left + 1 and update minLen and start if it is smaller than our previously stored window. Now we try to minimize this valid window by moving left forward. Before moving it, we check the character being removed: if it exists in the map, we increase its frequency because that character is leaving the window. If its updated frequency becomes greater than 0, it means we have removed a required occurrence, so we decrease count and the window becomes invalid. If its frequency is still 0 or negative, we have not lost a required occurrence, so the window remains valid and we can continue shrinking. We repeat this process until the window becomes invalid, then expand it again by moving right. We do not actually create or delete substrings during this process; we only maintain the window using its two pointers and update the best window's starting index and length. Finally, minLen is initially set to INT_MAX to indicate that no valid window has been found yet. If it remains INT_MAX after the loop, we return an empty string; otherwise, we use s.substr(start, minLen) to extract and return the smallest valid window.
*/
