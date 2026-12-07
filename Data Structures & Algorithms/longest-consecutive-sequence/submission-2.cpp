class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans = 0, cnt = 0;
        set<int> st(nums.begin(), nums.end());
        for(auto num: st){
            if(st.find(num-1) == st.end()){
                int len = 1;
                while(st.find(num + len) != st.end()) len++;
                ans = max(ans, len);
            }
        }
        return ans;
    }
};
