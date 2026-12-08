class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        //Approach : BS(BS on Answer pattern), why ??
        int n = nums.size();
        if(n == 1)return 0;
        if(nums[0] > nums[1])return 0;
        if(nums[n-1] > nums[n-2]) return n-1;

        int left =1, right= n-2;
        while(left <= right){
            int mid = left + (right-left)/2;
            if(nums[mid] > nums[mid-1] && nums[mid] > nums[mid+1])return mid;
            else if(nums[mid] > nums[mid-1]) left = mid+1;
            else right = mid-1;
        }
        return -1;
    }
};



// algo runs  in : O(n), but!!!! question ask for O(log n)
        /*
        int peak =0;
        for(int i=1;i<nums.size();i++){
            if(nums[i] > nums[i-1]) peak = i;
        }
        return peak;
        */