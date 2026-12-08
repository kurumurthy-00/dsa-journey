class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
       int n = matrix.size();
       int m = matrix[0].size();
       vector<int> row(n);
       vector<int> col(m);
       for(int i = 0; i <= n-1; i++){           // TC = O(N*M*2);
         for(int j = 0; j <= m-1; j++){         // SC = O(N)+O(M);
            if(matrix[i][j] == 0){
                row[i] = 1;
                col[j] = 1;
            }
         }
       }
       for(int i = 0; i <= n-1 ; i++){
        for(int j = 0; j <= m-1 ; j++){
            if(row[i] == 1 || col[j] == 1){
                matrix[i][j] = 0;
            }
        }
       }
    }
};
