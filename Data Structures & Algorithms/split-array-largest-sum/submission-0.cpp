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
        int minVal = *max_element(nums.begin(),nums.end());
        int maxVal = 0;
        for(int x : nums){
            maxVal += x;
        }

        for(int i = minVal ;i<= maxVal ;i++){
            if(splitCount(nums,i) <= k) return i;
        }
        return -1;
    }
};