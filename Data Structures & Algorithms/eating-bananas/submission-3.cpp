class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
      int low  = 1;
      int high = *max_element(piles.begin(),piles.end());
      while(low < high){
        int mid = low+(high-low)/2;//per houre koko eat mid number of bananas 
        int hours =0;

        for(int pile : piles){//hours
            hours += (pile + mid-1)/mid;
        }

        if(hours > h) low = mid+1;
        else high = mid;
      }

      return low;
    }
};
