class Solution{
public:
    int subarraysWithXorK(vector<int> &nums, int k) {
        map<int,int>mpp;
        int xr = 0;
        mpp[xr]++;                    // TC = O(N*logN)
                                      // SC = O(N)
        int cnt = 0;
        
        for(int i = 0; i < nums.size(); i++){
            xr = xr^nums[i];
            int x = xr^k;
            cnt += mpp[x];
            mpp[xr]++;
        }
        return cnt;
    }
};
