
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size(), m = nums2.size();
        if(n > m) return findMedianSortedArrays(nums2, nums1);
        int s = n + m;
        int l = 0, r = n;
        int mid = (s + 1) / 2;
        while(l <= r) {
            int x = (l + r) / 2;
            int y = mid - x;
            int l1 = (x == 0) ? INT_MIN : nums1[x-1];
            int l2 = (y == 0) ? INT_MIN : nums2[y-1];
            int r1 = (x == n) ? INT_MAX : nums1[x];
            int r2 = (y == m) ? INT_MAX : nums2[y];
            if(l1 <= r2 && l2 <= r1) {
                if(s % 2 != 0) return max(l1, l2);
                return (max(l1, l2) + (double)min(r1, r2)) / 2.0;
            }
            else if(l1 > r2) r = x - 1;
            else l = x + 1;
        }
        return 0.0;
    }
};
