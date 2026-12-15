class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        for(int i=0;i<n;i++){
            int m = matrix[i].size();
            if(target >= matrix[i][0] && target<=matrix[i][m-1]){
                int l = 0, h = m-1;
                while(l<=h) {
                    int mid = (l+h)/2;
                    if(matrix[i][mid] == target) return true;
                    else if(matrix[i][mid] < target) l=mid+1;
                    else h=mid-1;
                }
            }
        }
        return false;
    }
};
