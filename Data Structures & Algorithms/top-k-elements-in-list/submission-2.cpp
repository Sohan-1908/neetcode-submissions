class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int,int> mpp;
        for(auto n: nums){
            mpp[n]++;
        }
        vector<vector<int>> v(nums.size()+1);
        for(auto it: mpp){
            v[it.second].push_back(it.first);
        }
        for(int i=nums.size();i>0;--i){
            for(int x: v[i]){
                ans.push_back(x);
                if(ans.size() == k){
                    return ans;
                }
            }
        }
        return ans;
    }
};
