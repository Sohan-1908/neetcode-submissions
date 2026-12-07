class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            int t = target-nums[i];
            int pos = find(nums.begin(), nums.end(), t) - nums.begin();
            if(pos < nums.size() && pos != i){
                ans.push_back(i);
                ans.push_back(pos);
                break;
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
