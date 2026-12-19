/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findPeakIdx(MountainArray &mountainArr){
        int n = mountainArr.length();
        int low=0, high =  n-1;
        while(low < high){
            int mid = low+(high-low)/2;
            if(mountainArr.get(mid) < mountainArr.get(mid+1)) low = mid+1;
            else high = mid-1; 
        }
        return low;
    }
    int BsOnIncreHalf(MountainArray &mountainArr,int l, int r,int target){
        int mid;
        while(l <= r){
            mid = l+(r-l)/2;
            if(mountainArr.get(mid) == target) return mid;
            else if(mountainArr.get(mid) > target) r = mid-1;
            else l = mid+1;
        }
        return -1;
    }
    int BsOnDecrHalf(MountainArray &mountainArr,int l, int h,int target){
        int mid;
        while(l <= h){
            mid = l+(h-l)/2;
            if(mountainArr.get(mid)== target)return mid;
            else if(mountainArr.get(mid) > target) l = mid+1;
            else h = mid-1;
        }
        return -1;
    }
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length();
        //Peak Idx
        int peakIdx = findPeakIdx(mountainArr);

        //o to peak idx
        int ans = BsOnIncreHalf(mountainArr, 0, peakIdx,target);
        if(ans != -1) return ans;
        return ans = BsOnDecrHalf(mountainArr,peakIdx+1, n-1,target); //peakIdx+1 to n-1
    }
};