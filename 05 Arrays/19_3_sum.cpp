lass Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>> st;
        for(int i = 0; i <= n-1;i++){
             for(int j = i + 1; j <= n-1; j++ ){
                for(int k = 0; k <= n-1; k++){
                    if(nums[i] + nums[j] + nums[k] == 0){
                        vector<int> temp = { nums[i],nums[j],nums[k]};
                        sort(temp.begin(),temp.end());
                        st.insert(temp);
                    }
                }
             }
        }
        vector<vector<int>> ans(st.begin(),st.end());
        return ans;
    }
};
