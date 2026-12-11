class Solution {
public:
    int daysReq(vector<int>& weights, int mid){
        int day =1,load=0;
        for(int i=0;i<weights.size();i++){
            load += weights[i];
            if(load > mid){
                day++;
                load = weights[i];
            }
        }
        return day;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(),weights.end());
        int totalSum = 0;
        for(int x : weights){
            totalSum +=  x;
        }
        int high = totalSum;
        while(low <= high){//Binary search on answer 
            int mid =(low+high)/2;
            int d = daysReq(weights,mid);
            if(d <= days) high = mid-1;
            else low = mid+1;

        }
        //Linear search : TC: O(n^2)
        // for(int i= maxCap;i<=totalSum;i++){//it one by one check the each capacity between : [maxCap(10), totalSum(55)]// 
        //     int capacity = i;
        //     int d = daysReq(weights,capacity);
        //     if(d <= days) return capacity;
        // }
         return low;
    }
};