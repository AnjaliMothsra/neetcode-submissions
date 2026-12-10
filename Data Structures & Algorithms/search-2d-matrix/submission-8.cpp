class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        //Binary search :
        int left =0, right = n*m-1;
        while(left <= right){
            int mid = left+(right-left)/2;
            if(matrix[mid/n][mid%n] > target){
                right = mid-1;
            }else if(matrix[mid/n][mid%n] < target){
                left = mid+1;
            }else return true;
        }
        //Pointer apparoach but it takes TC : O(n*m), and question mention : log(n*m)
        // int  i=0, j = c-1;
        // while(i< r && j >= 0){
        //     if(matrix[i][j] > target){
        //         j--;
        //     }else if (matrix[i][j] < target){
        //         i++;
        //     }else{
        //         return true;
        //     }
        // } 
        return false;
    }
};
