class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low=0, high = nums.size()-1;
        while(low <= high){
            int mid = low+(high-low)/2;
            if(nums[mid] == target) return mid;
            else if(nums[low] <= nums[mid]){//Left half sorted
                // Check whether target lies within the sorted left half 
                if(nums[low] <= target && nums[mid] >= target){ 
                    high = mid-1;
                }else low= mid+1;// Target is not in the left half, search right half  
            }else {
                //Right half sorted
                //Check whether target lies within the sorted right half 
                if(nums[mid] <= target && nums[high] >= target){
                    low = mid+1;
                }else high = mid-1;//Target is not in right half, search left half 
            }
        }
        return -1;
    }
};
