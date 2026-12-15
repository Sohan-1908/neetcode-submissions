class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = *max_element(piles.begin(), piles.end()), ans = r;
        while(l <= r){
            int k = (l+r)/2;
            long long time=0;
            for(int x: piles) time+=ceil(static_cast<double>(x) / k);
            if(time <= h){
                ans=k;
                r = k-1;
            }else l = k+1;
        }       
        return ans;
    }
};
