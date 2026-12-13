class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int low=0, high = nums.size()-1;
        while(low <= high){
            int mid = low+(high-low)/2;
            if(nums[mid] == target) return true;
            //duplicates occurs , shrink search space
            if(nums[low] == nums[mid] && nums[mid] == nums[high]){
                low++;
                high--;
                continue;
            }
            if(nums[low] <= nums[mid]){//Left half sorted
                if(nums[low] <= target && nums[mid] >= target){
                    high = mid-1;
                }else low = mid+1;
            }else{
                //Right half sorted
                if(nums[mid] <= target && nums[high] >= target){
                    low = mid+1;
                }else high = mid-1;
            }
        }
        return false;
    }
};