class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //rows checking
        vector<vector<int>> freq(9, vector<int>(10, 0));
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int num = board[i][j] - '0';
                    freq[i][num]++;
                    if (freq[i][num] > 1) {
                        return false;
                    }
                }
            }
        }
        //columns checking
        vector<vector<int>> freqcol(9, vector<int>(10, 0));
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int num = board[i][j] - '0';
                    freqcol[j][num]++;
                    if (freqcol[j][num] > 1) {
                        return false;
                    }
                }
            }
        }
        //3 x 3 box checking
        vector<vector<int>> freqbox(9, vector<int>(10, 0));
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int num = board[i][j] - '0';
                    int box =(i/3)*3+(j/3);
                    freqbox[box][num]++;
                    if (freqbox[box][num] > 1) {
                        return false;
                    }
                }
            }
        }
        return true;


        //     map<int , int> mpp;
        //     for (int i=1 ; i<=9 ; i++){
        //         int j =1;
        //             while(j<=9){
        //                 if(mpp.find(board[i][j])!=mpp.end() &&
        //                 board[i][j]!='.'){ return false;
        //                 }
        //                 else{
        //                     mpp[board[i][j]] =(i , j);
        //             j++;
        //                 }
        //             }

        //         }
        // map<int , int> mppj;
        //     for (int i=1 ; i<=9 ; i++){
        //         int j =1;
        //             while(j<=9){
        //                 if(mppj.find(board[j][i])!=mppj.end() &&
        //                 board[j][i]!='.'){ return false;
        //                 }
        //                 else{
        //                     mppj[board[j][i]] =(j , i);
        //             j++;
        //                 }
        //             }

        //         }
    }
};