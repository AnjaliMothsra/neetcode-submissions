class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int maxArea =0;
        int i=0, j= n-1;
        while(i<j){
            int h = min(heights[i],heights[j]);
            int w = j-i;
            int area = h*w;
            maxArea= max(maxArea,area);
            if(heights[i] < heights[j]){
                i++;
            }else{
                j--;
            }
        }
        return maxArea;
    }
};
/*
Brute force checks every possible pair of bars using two nested loops, taking O(n²) time. We can optimize using two pointers. Initially, we place them at both ends to get the maximum width. Since the area is limited by the shorter bar, we move the pointer at the shorter height. This is because moving the taller pointer only decreases the width without improving the limiting height. By moving the shorter pointer, we get a chance to find a taller boundary. This reduces the time complexity to O(n).
Two pointers don't just reduce iterations randomly. They eliminate pairs that cannot produce a better answer. That's the actual optimization.
*/
