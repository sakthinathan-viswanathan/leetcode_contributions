class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int n = matrix.size();
        int m = matrix[0].size();

        int row = 0;
        int cols = n * m - 1;

        while(row <= cols){

            int mid = row + ( cols - row) / 2;

            int r = mid / m;
            int c = mid % m;

            if(matrix[r][c] == target){
                return true;
            }
            else if(matrix[r][c] < target)
            {
                row = mid + 1;
            }
            else
            {
                cols = mid - 1;
            }

           
        } 

        return false;
        
    }
};