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
        int low = 0 , high = n-1;
        //even if mid itself is the peak we don't return it immediately.We move left and eventually find the first position where the decreasing slope begins.
        while(low <= high){
            int mid = low+(high-low)/2;
            if(mountainArr.get(mid) < mountainArr.get(mid+1)){//We are on the increasing slope and haven't reached the peak yet.The peak must be on the right side.
                low = mid+1;
            }else high = mid-1; //on the decreasing slop or at the peak,The peak is at mid or somewhere on its left.
        }
        return low;
    }
    int BsOnIncrHalf(MountainArray &mountainArr,int low, int high, int target){
        while(low <= high){
            int mid = low+(high-low)/2;
            if(mountainArr.get(mid) == target) return mid;
            else if(mountainArr.get(mid) < target)low =mid+1;
            else high = mid-1;
        }
        return -1;

    }
    int BsOnDecrHalf(MountainArray &mountainArr,int l, int h,int target){
        while(l <= h){
            int mid = l+(h-l)/2;
            if(mountainArr.get(mid) == target) return mid;
            else if(mountainArr.get(mid) < target) h = mid-1;
            else l = mid+1;
        }
        return -1;
    }
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length();
        //Peak index
        int peakIdx = findPeakIdx(mountainArr);
        //0 to peakIdx
        int ans = BsOnIncrHalf(mountainArr,0,peakIdx,target);

        if(ans != -1) return ans;
        return BsOnDecrHalf(mountainArr,peakIdx+1,n-1,target);//peakIdx+1 to n-1
    }
};