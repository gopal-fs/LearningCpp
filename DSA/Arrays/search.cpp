class Solution {
public:
    bool ans=false;
    int count=0;
    void canFrom(vector<vector<char>>& board,string word,int row,int col,int rows,int cols){
        if(count==word.length()) ans=true;
        if(ans) return;
        
        if(row<0 || col<0 || row>=board.size() || col>=board[0].size() || count>=word.length()) return;
        if(board[row][col]!=word[count]) return;

        char letter=board[row][col];
        board[row][col]='#';
        count++;
        
        canFrom(board,word,row+1,col,rows,cols);
        canFrom(board,word,row-1,col,rows,cols);
        canFrom(board,word,row,col+1,rows,cols);
        canFrom(board,word,row,col-1,rows,cols);
        count--;
        board[row][col]=letter;

    }
    bool exist(vector<vector<char>>& board, string word) {
        int rows=board.size();
        int cols=board[0].size();
        string temp="";
        
        for(int i=0; i<rows; i++) {
            for(int j=0; j<cols; j++) {
                canFrom(board,word,i,j,rows,cols);
                if(ans) return true;
            }
        }
        return false;
    }
};