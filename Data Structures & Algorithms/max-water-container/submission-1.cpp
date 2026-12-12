class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans = 0, n = heights.size();
        int l=0, r=n-1;
        while(l < r){
            int x = (r-l) * min(heights[l], heights[r]);
            ans = max(ans, x);
            if(heights[l] <= heights[r]) l++;
            else r--;
        }
        return ans;
    }
};
