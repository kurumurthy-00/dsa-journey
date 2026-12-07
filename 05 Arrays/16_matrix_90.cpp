class Solution {
public:
    void rotateMatrix(vector<vector<int>>& matrix) {   //O(n*N/2)
        int n = matrix.size();              
        for(int i = 0; i <= n-2;i++){
            for(int j = i+1;j <= n-1;j++){
               swap(matrix[i][j] ,matrix[j][i])  ;

            }
        }
       // mat[i] indicates row
        for(int i = 0; i <= n-1 ; i++){                     // O(n*n/2)
            reverse(matrix[i].begin(),matrix[i].end());
        }                                                      // sc = o(1)
    }
};
