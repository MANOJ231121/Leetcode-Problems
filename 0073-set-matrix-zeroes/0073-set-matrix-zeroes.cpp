class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
     int rows= matrix.size();
     int column = matrix[0].size();
     vector<int> n(rows, 0);
     vector<int> m(column,0);
     for(int i =0;i<rows;i++){
        for(int j =0;j<column;j++){
            if(matrix[i][j]==0){
                n[i]=1;
                m[j] =1;
            }
        }
     }
   for(int i =0;i<rows;i++){
    for(int j =0;j<column;j++){
        if(n[i] || m[j]){
            matrix[i][j]=0;
        }
    }
   }   
    }
};