class Solution {
public:
    
    int maxProfit(vector<int>& prices) {
        if(prices.size()==0)return 0;

        int mini=prices[0];
        int max_profit=0;
        for(int i=0;i<prices.size();i++){
            mini=min(mini,prices[i]);
            max_profit=max(max_profit,prices[i]-mini);
        }
        return max_profit;
    }
};