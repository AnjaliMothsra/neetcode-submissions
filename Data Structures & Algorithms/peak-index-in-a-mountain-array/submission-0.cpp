class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low = 0, high= arr.size()-1;
        while(low <= high){
            int mid = low+(high-low)/2;
            if(arr[mid] < arr[mid+1]){// we are on the incr. slop, the peak indx may be on right half 
                low = mid+1;
            }else high = mid-1;// we are on decreasing slop or at the peak , need to explore left half
        }
        return low;
    }
};
