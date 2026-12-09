class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0;
        int mini=prices[0];
        int maxi=INT_MIN;
        for(int i=0;i<prices.size();i++)
        {
            profit=prices[i]-mini;
            maxi=max(maxi,profit);
            mini=min(prices[i],mini);
        }
        if(maxi==INT_MIN)
        {
            return 0;
        }
        return maxi;
    }
};