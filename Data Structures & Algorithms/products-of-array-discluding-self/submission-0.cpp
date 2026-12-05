class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int m = 1, cnt = 0, m1 = 1;
        vector<int> ans;
        for(auto x: nums){
            if(x == 0) cnt++;
            m*=x;
        }
        if(cnt == 1){
            for(auto x: nums){
                if(x == 0) continue;
                m1*=x;
            }
        }
        for(auto x: nums){
            if(x != 0){
                int t = m / x;
                ans.push_back(t);
            }
            if(x == 0 && cnt == 1) ans.push_back(m1);
            if(x == 0 && cnt > 1) ans.push_back(0);
        }
        return ans;
    }
};
