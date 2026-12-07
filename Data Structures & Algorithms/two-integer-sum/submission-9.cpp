class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0;i<nums.size();i++){
            int t = target-nums[i];
            int pos = find(nums.begin(), nums.end(), t) - nums.begin();
            if(pos < nums.size() && pos != i){
                if(pos < i) return {pos, i};
                return {i, pos};
            }
        }
        return {};
    }
};
