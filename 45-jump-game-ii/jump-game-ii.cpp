class Solution {
public:
    int solve(vector<int>& nums,int i,vector<int>&dp){
        if(i>=nums.size()-1){
            return 0;
        }
        if(dp[i]!=-1)return dp[i];
        int ans=INT_MAX;
        for(int j=1;j<=nums[i] && i+j < nums.size();j++){
              int steps = solve(nums, i + j, dp);

            if (steps != INT_MAX) {
                ans = min(ans, 1 + steps);
            }
        }
        return dp[i]=ans;
        
    }
    int jump(vector<int>& nums) {
        int i=0;
        vector<int>dp(nums.size(),-1);
       return solve(nums,i,dp);
        
    }
};