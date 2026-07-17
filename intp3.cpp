#include <iostream>
using namespace std;

char board[3][3] = { {'1','2','3'},
                     {'4','5','6'},
                     {'7','8','9'} };

void displayBoard() {
    cout << "\n";
    for(int i=0; i<3; i++) {
        for(int j=0; j<3; j++) {
            cout << board[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

bool checkWin() {
    // Rows
    for(int i=0; i<3; i++)
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2]) return true;
    // Columns
    for(int i=0; i<3; i++)
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i]) return true;
    // Diagonals
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2]) return true;
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0]) return true;

    return false;
}

int main() {
    int move;
    char turn = 'X';
    int movesCount = 0;

    while(true) {
        displayBoard();
        cout << "Player " << turn << ", enter your move (1-9): ";
        cin >> move;

        // Convert move to row/col
        int row = (move-1)/3;
        int col = (move-1)%3;

        if(board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = turn;
            movesCount++;
        } else {
            cout << "Invalid move! Try again.\n";
            continue;
        }

        if(checkWin()) {
            displayBoard();
            cout << "Player " << turn << " wins!\n";
            break;
        }

        if(movesCount == 9) {
            displayBoard();
            cout << "It's a draw!\n";
            break;
        }

        // Switch turn
        turn = (turn=='X') ? 'O' : 'X';
    }

    return 0;
}
