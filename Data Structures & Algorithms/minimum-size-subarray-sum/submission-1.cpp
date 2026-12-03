class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int sum =0,minSize = INT_MAX;
        int left=0,run=0;
        for(int right=0;right<nums.size();right++){
            sum += nums[right];
            while(sum >= target){
                minSize = min(minSize,right-left+1);
                sum -= nums[left];
                left++;
                run++;
            }
        }
        if(run == 0) return 0;
        return minSize;
    }
};