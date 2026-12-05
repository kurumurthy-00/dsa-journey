class Solution {
public:
    int majorityElement(vector<int>& nums) { //moores voting 
        int n = nums.size();
        int cnt = 0;
        int el ;
        for(int i = 0; i <= n-1;i++){
              if(cnt == 0){
                el = nums[i];
                cnt = 1;
              }
              else if( nums[i] == el){
                cnt++;
              }
              else{
                cnt--;
              }
             
        }
        int cnt1 = 0;
        for(int i = 0; i<= n-1;i++){
            if(nums[i] == el){
                cnt1++;
             if(cnt1 > n/2){
                return nums[i];
             }
            }
        }
    }
};
