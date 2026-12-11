class Solution {
public:
    int BinarySearch(int l, int h, vector<int> &nums, int target){
        if((h < l) || (l == h && nums[l] != target)) return -1;
        int m = (l+h)/2;
        if(nums[m] < target) return BinarySearch(m+1, h, nums, target);
        else if(nums[m] > target) return BinarySearch(l, m-1, nums, target);
        return m;
    }
    int search(vector<int>& nums, int target) {
        int l = 0, h = nums.size()-1;
        return BinarySearch(l, h, nums, target);
    }
};
