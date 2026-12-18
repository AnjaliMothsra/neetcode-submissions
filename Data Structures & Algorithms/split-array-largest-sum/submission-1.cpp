class Solution {
public:
    int splitCount(vector<int>& nums,int i){
        int split =0;
        int subArrSum =0;
        for(int num : nums){
            subArrSum += num;
            if(subArrSum > i){
                split++;
                subArrSum = num;
            }
        }
        return split+1;
    }
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(),nums.end());
        int high = 0;
        for(int x : nums){
            high += x;
        }
        while(low <= high){
            int mid = low+(high-low)/2;
            if(splitCount(nums,mid) <= k) high = mid-1;
            else low = mid+1;
        }

        //as we find monotonic behaviour , and we have same range [minVal, maxVal]
        //so we can think about Binary Search on Answer pattern of BS 
        // for(int i = minVal ;i<= maxVal ;i++){
        //     if(splitCount(nums,i) <= k) return i;   --> it checks linearly 
        // }
        return low;
    }
};