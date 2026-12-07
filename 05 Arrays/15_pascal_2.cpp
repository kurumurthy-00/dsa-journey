class Solution {
public:
    vector<int> pascalTriangleII(int r) {
       long long ans = 1;
       vector<int> sol;
       for(int i = 1; i <= r;i++){
        sol.push_back(ans);
        ans = ans*(r-i);
        ans = ans/i;

       }
       return sol;
    }
};
