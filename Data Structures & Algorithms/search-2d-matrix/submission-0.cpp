class Solution {
public:
    bool BSE(vector<int>& a, int t){
        int l = 0, h = a.size()-1;
        while(l<=h) {
            int m = (l+h)/2;
            if(a[m] == t) return true;
            else if(a[m] < t) l=m+1;
            else h=m-1;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        bool flag = false;
        for(int i=0;i<n;i++){
            int m = matrix[0].size();
            if(target >= matrix[i][0] && target<=matrix[i][m-1]) flag = BSE(matrix[i], target);
        }
        return flag;
    }
};
