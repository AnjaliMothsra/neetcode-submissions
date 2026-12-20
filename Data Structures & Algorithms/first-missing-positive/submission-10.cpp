class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
      bool contains1 = false;
      int n = nums.size();
      for(int i=0;i<n;i++){
        if(nums[i] == 1){
            contains1 = true;
        }else if(nums[i] > n || nums[i]<= 0){
            nums[i] = 1;
        }
      }
      if(contains1 == false) return 1;
      for(int i=0;i<n;i++){
        int idx = abs(nums[i]) -1;
        if(nums[idx] > 0){
            nums[idx] *= -1;
        }
      }
      for(int i=0;i<n;i++){
        if(nums[i] > 0){
            return i+1;
        }
      }
      return n+1;
    }
};
//Your approach satisfies the time requirement but fails the space requirement.
/*
 unordered_set<int> st;
       for(int x : nums){
        st.insert(x);
       }
       int i =1;
       while(i<= nums.size()){
        if(st.find(i) == st.end()){
            return i;
        }
        i++;
       }
*/