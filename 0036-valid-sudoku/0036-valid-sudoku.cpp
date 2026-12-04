class Solution {
public:
    bool issafe(vector<vector<char>>& board, int row, int col, char digit){
        int count=0;
       for(int i=0;i<9;i++){
        if(board[i][col]==digit){
            count++;
        }
       }
        for(int j=0;j<9;j++){
        if(board[row][j]==digit){
            count++;
        }
       }
       int new_row= (row/3)*3;
       int new_col= (col/3)*3;
       for(int i=new_row;i<new_row+3;i++){
        for(int j=new_col;j<new_col+3;j++){
            if(board[i][j]==digit){
                count++;
            }
        }
       }
       if(count==3){
        return true;
       }
     return false;
    }


    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
           for(int j=0;j<9;j++){
            if(board[i][j]=='.'){
                continue;
            }
            char digit=board[i][j];
            if(issafe(board,i,j,digit)==0){
                return false;
            }
           }
        }
        return true;
        
    }
};