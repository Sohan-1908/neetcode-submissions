class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size(), ans = 0, l = 0, r = 1;
        while(r < n){
            if(prices[r] > prices[l]){
                int tp = prices[r]-prices[l];
                ans = max(tp, ans);
            }else{
                l=r;
            }
            r++;
        }
        return ans;
    }
};
