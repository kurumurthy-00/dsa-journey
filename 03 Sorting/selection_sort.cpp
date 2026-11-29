class Solution {
public:
    vector<int> selectionSort(vector<int>& nums) {

        for(int i = 0 ; i <= nums.size()-1;i++){
            int n = nums.size();
            int mini = i;
            for(int j = i; j <= n-1; j++){
                if(nums[j] < nums[mini]){
                    mini = j;
                }
            
            
        }
        swap(nums[i],nums[mini]);
        
    }
    return nums;
}};