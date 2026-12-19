class Solution {
public:
    int captureP = 0;

    void dfs(int c, int r, vector<vector<char>>& b, char ch){
        if(c < 0 || r < 0 || c >= 8 || r >= 8 || b[c][r] == 'B') return;

        if(b[c][r] == 'p'){
            captureP++;
            return;
        }

        if(ch == 'L') dfs(c,  r - 1, b, 'L');
        if(ch == 'R') dfs(c, r + 1, b, 'R');
        if(ch == 'U') dfs(c - 1, r, b, 'U');
        if(ch == 'D') dfs(c + 1, r, b, 'D');
    }

    int numRookCaptures(vector<vector<char>>& board) {

        for(int c = 0; c < 8; c++){
            for(int r = 0; r < 8; r++){
                if(board[c][r] == 'R'){
                    dfs(c, r - 1, board, 'L');
                    dfs(c, r + 1, board, 'R');
                    dfs(c - 1, r, board, 'U');
                    dfs(c + 1, r, board, 'D');
                }
            }
        }
        return captureP;
    }
};