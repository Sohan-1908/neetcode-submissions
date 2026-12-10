class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size(), ans = 0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(prices[j] > prices[i]){
                    int temp = prices[j]-prices[i];
                    ans=max(ans, temp);
                }
            }
        }
        return ans;
    }
};
