class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        //TC: O(n*k), SC: O(n)
    //better approach : BS ,so also try this problem in Binary search practice series!
       vector<int> window;
       int left=0;
       int right = arr.size()- 1;
       while(right-left >= k){
        if(abs(arr[left] -x) > abs(arr[right] - x)) left++;
        else right--;
       }
       for(int i=left;i<=right;i++){
        window.push_back(arr[i]);
       }
       //Approach : SW:->
    //    for(int right=0;right<arr.size();right++){
    //     if(right-left+1 > k){
    //         if(abs(arr[left] -x) > abs(arr[right]-x)){
    //             window.erase(window.begin());
    //             left++;
    //             window.push_back(arr[right]);
    //         }
    //     }else{
    //          window.push_back(arr[right]);
    //     }
    //    }
       return window;
    }
};