class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int n = nums.size();
        int longest = 1;
        for(int i = 0; i < n;i++){
            st.insert(nums[i]);
        }                                              //   TC = O(N*3);
                                                       //   SC = O(N);
        for(auto it:st){
            if(st.find(it-1) == st.end()){
                 int cnt = 1;
                 int x = it;
                 while(st.find(x+1) != st.end()){
                    cnt += 1;
                    x = x+1;
                 }
                 longest = max(longest,cnt);


            }
        }
        return longest;
    }
};
