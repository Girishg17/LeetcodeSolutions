class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        int row_st=0;
        int col_end=n-1;
        int row_end=m-1;
        int col_st=0;
       
       
        vector<int>temp;
        while(row_st <= row_end && col_st <= col_end){
            for(int i=col_st;i<=col_end;i++){
                temp.push_back(matrix[row_st][i]);
            }

            row_st++;
            // col_end--;
            for(int j=row_st;j<=row_end;j++){
                temp.push_back(matrix[j][col_end]);
            }
            

            col_end--;
            if(row_st<=row_end){
            for(int k=col_end; k>=col_st;k--){
                temp.push_back(matrix[row_end][k]);
            }
 
            row_end--;
            }
        if(col_st<=col_end){
            for(int y=row_end;y>=row_st;y--){
                temp.push_back(matrix[y][col_st]);
            }


   
            col_st++;
        }




        }
        return temp;
    }
};