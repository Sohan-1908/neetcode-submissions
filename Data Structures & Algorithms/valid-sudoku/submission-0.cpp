class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = 9;
        vector<vector<bool>> r_v(n, vector<bool>(n, false)),c_v(n, vector<bool>(n, false)), b_v(n, vector<bool>(n, false));
        for(int r = 0; r < n; r++) {
            for(int c = 0; c < n; c++) {
                if(board[r][c] == '.') continue;
                int x = board[r][c] - '1';
                int b = (r / 3) * 3 + (c / 3);
                if(r_v[r][x] || c_v[c][x] || b_v[b][x]) return false;
                r_v[r][x] = true;
                c_v[c][x] = true;
                b_v[b][x] = true;
            }
        }
        return true;
    }
};
