class Solution {
public:
    int pascalTriangleI(int r, int c) {
        int ans = 1 ;

        for(int i = 1;i <= c-1;i++){
          ans = (r - i)*ans;
          ans = ans/i;

        }
        return ans;
    }
};
