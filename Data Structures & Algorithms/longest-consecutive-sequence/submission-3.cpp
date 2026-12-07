class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans = 0, cnt = 0;
        map<int, bool> mp;
        for(auto x: nums) mp[x] = true;
        for(auto it: mp){
            if(mp.find(it.first - 1) == mp.end()){
                cnt = 1;
                while(mp.find(it.first + cnt) != mp.end()) cnt++;
                ans = max(ans, cnt);
            }
        }
        return ans;
    }
};
