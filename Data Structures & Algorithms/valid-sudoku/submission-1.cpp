class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows[9][9] = {0};
        int cols[9][9] = {0};
        int sub_boxes[9][9] = {0};

        for(int r = 0; r < 9; r++)
        {
            for(int c = 0; c < 9; c++)
            {
                if(board[r][c] == '.')
                    continue;
                int idx = board[r][c] - '1';
                int sub_box_no = 3 * (r / 3) + c / 3;
                if(rows[r][idx] == 1 || cols[c][idx] == 1 || 
                sub_boxes[sub_box_no][idx] == 1)
                    return false;
                rows[r][idx] = 1;
                cols[c][idx] = 1;
                sub_boxes[sub_box_no][idx] = 1;
            }
        }
        return true;
    }
};
