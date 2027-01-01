class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = 9;
        for(int i=0;i<n;i++){
            unordered_set<int>st;
            for(int j=0;j<n;j++){
                if(board[i][j] != '.'){
                    if(!st.count(board[i][j]-'0')) st.insert(board[i][j]-'0');
                    else return false;
                }
            }
        }
        for(int i=0;i<n;i++){
            unordered_set<int>st;
            for(int j=0;j<n;j++){
                if(board[j][i] != '.'){
                    if(!st.count(board[j][i]-'0')) st.insert(board[j][i]-'0');
                    else return false;
                }
            }
        }

        for(int i=0;i<n;i+=3){
            for(int j=0;j<n;j+=3){
                unordered_set<int>st;
                for(int k = i;k<i+3;k++){
                    for(int m = j;m<j+3;m++){
                        if(board[k][m]!='.'){
                            if(!st.count(board[k][m]))st.insert(board[k][m]);
                            else return false;
                        }
                    }

                }
            }
        }
        return true;
    }
};