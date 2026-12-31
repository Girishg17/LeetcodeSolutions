class Solution {
public:
    bool canJump(vector<int>& nums) {
        vector<int>dp(nums.size(),0);
        dp[0]=1;
        int j,k;
        for(int i=0;i<nums.size();i++){
            if(dp[i]<=0)continue;
            k=0;
            j=i+1;
            while(k<nums[i] && j<nums.size()){
                dp[j]++;
                j++;
                k++;
            }
            
            
        }
        for(auto &it:dp){
            cout<<it<<",";
        }
        if(dp[nums.size()-1]==0)return false;
        return true;
        
    }
};