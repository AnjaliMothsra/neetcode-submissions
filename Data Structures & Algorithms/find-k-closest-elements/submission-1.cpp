class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
       vector<int> window;
       int left=0;
       for(int right=0;right<arr.size();right++){
        if(right-left+1 > k){
            if(abs(arr[left] -x) > abs(arr[right]-x)){
                window.erase(window.begin());
                left++;
                window.push_back(arr[right]);
            }
        }else{
             window.push_back(arr[right]);
        }
       }
       return window;
    }
};