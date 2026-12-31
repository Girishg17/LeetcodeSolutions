class Solution {
public:
    bool canJump(vector<int>& nums) {
        
            int max_reachable_index=0;
            for(int i=0;i<nums.size();i++){
                 if(max_reachable_index>=nums.size()-1)return true;
                if(i<=max_reachable_index){
                    max_reachable_index=max(nums[i]+i,max_reachable_index);
                    continue;
                }
                return false;
            }
            return true;
            
       
        
    }
};