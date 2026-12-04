public:
    int missingNumber(vector<int>& nums) {
     int n = nums.size();
     int sum1 = 0;
     for(int i = 0; i <= n ;i++){
        sum1 = sum1 + i;
     }
     int sum2 = 0;
     for(int i = 0;i <= n-1;i++){
        sum2 = sum2 + nums[i];
     }
     int x = sum1 - sum2;
     return x;
    }
};
