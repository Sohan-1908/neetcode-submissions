class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int m = 1, cnt = 0;
        vector<int> ans;

        for (int x : nums) {
            if (x == 0) cnt++;
            else m *= x;
        }

        for (int x : nums) {
            if (cnt > 1) ans.push_back(0);
            else if (cnt == 1) ans.push_back(x == 0 ? m : 0);
            else ans.push_back(m / x);
        }

        return ans;
    }
};