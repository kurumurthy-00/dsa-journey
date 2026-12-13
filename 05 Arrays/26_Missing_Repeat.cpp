lass Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums) {
         long long n = nums.size();
         long long x = 0,y = 0;
         long long  s = 0,s2 = 0;               //TC = O(N);
                                                // SC = O(1);
         for(int i = 0; i < n;i++){
            long long v = nums[i];
             s += v;
             s2 +=v*v;

         }
         long long sn = (n*(n+1))/2;
         long long s2n = (n*(n+1)*(2*n+1))/6;
         long long val1 = s-sn,val2 = s2-s2n;
         val2 = val2/val1;
         x =  (val1+val2)/2;
         y = val2 - x;
          return {x,y};


    }
};
