class Solution {
public:
    int daysReq(vector<int>& weights, int capacity){
        int day =1,load=0;
        for(int i=0;i<weights.size();i++){
            load += weights[i];
            if(load > capacity){
                day++;
                load = weights[i];
            }
        }
        return day;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int maxCap = *max_element(weights.begin(),weights.end());
        int totalSum = 0;
        for(int x : weights){
            totalSum +=  x;
        }
        for(int i= maxCap;i<=totalSum;i++){
            int capacity = i;
            int d = daysReq(weights,capacity);
            if(d <= days) return capacity;
        }
        return -1;
    }
};