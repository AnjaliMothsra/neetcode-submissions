class Solution {
public:
    int trap(vector<int>& height) {
        //for reducing space , the optimal appraoch is : 2 pointer:
        int n = height.size();
        int leftMax = 0,rightMax= 0,total =0;
        int left =0,right = n-1;
        while(left <right){
           if(height[left] <= height[right]){
            if(leftMax > height[left]){
                total += leftMax - height[left];
            }else{
                leftMax = height[left];
            }
            left++;
           }else{
            if(rightMax > height[right]){
                total += rightMax - height[right];
            }else{
                rightMax = height[right];
            }
            right--;
           }

        }
        return total;
    }
      // // 2 vector approach : it takes extra space: O(2n)
    // vector<int> getLeftMax(vector<int>& height, int n){
    //     vector<int> leftMax(n);
    //     leftMax[0] = height[0];
    //     for(int i=1;i<n;i++){                                   
    //         leftMax[i] = max(leftMax[i-1],height[i]);
    //     }
    //     return leftMax;
    // }
    // vector<int> getRightMax(vector<int>& height, int n){
    //     vector<int> rightMax(n);
    //     rightMax[n-1] = height[n-1];
    //     for(int i=n-2;i>=0;i--){
    //         rightMax[i] = max(rightMax[i+1],height[i]);
    //     }
    //     return rightMax;
    // }
};
/*
In the two-pointer approach, we maintain two pointers, one at the beginning and one at the end of the array, along with leftMax and rightMax to track the maximum heights encountered from both sides. At each step, we compare the heights at the two pointers. If the left height is smaller than or equal to the right height, we process the left side because the right boundary is guaranteed to be tall enough to calculate the trapped water at the left pointer using leftMax - height[l]. Otherwise, we process the right side using rightMax - height[r]. We then move the corresponding pointer inward. This way, we calculate trapped water at every position without storing two extra arrays, achieving O(n) time and O(1) auxiliary space."
*/