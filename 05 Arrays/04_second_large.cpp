class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        int n = nums.size();
        int large = nums[0];
        int slarge = INT_MIN;
        for(int i = 0;i <= n-1;i++){
            if(nums[i] > large){
                slarge = large;
                large = nums[i];

            }
            else if(nums[i] > slarge && nums[i] < large){
                slarge = nums[i];

            }
        }
        if(slarge == INT_MIN){
            return -1;

            
        }
        return slarge;
      
    }
};
