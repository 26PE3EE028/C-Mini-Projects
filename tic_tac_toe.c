#include <stdio.h>

void resetBoard(char board[3][3]);
void printBoard(char board[3][3]);
int checkWin(char board[3][3]);

int main() {
    char board[3][3];
    int row, col, moves = 0, winner = 0;
    char currentPlayer = 'X';

    resetBoard(board);

    printf("=== Two-Player Tic-Tac-Toe ===\n");
    printf("Enter row (1-3) and column (1-3) separated by a space.\n");

    while (moves < 9 && winner == 0) {
        printBoard(board);
        printf("Player %c's turn (row col): ", currentPlayer);
        if (scanf("%d %d", &row, &col) != 2) {
            while (getchar() != '\n'); // clear invalid input
            printf("Invalid input. Enter two numbers between 1 and 3.\n");
            continue;
        }

        row--; col--; // convert to 0-based index
        if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != ' ') {
            printf("Invalid move! Cell is either out of bounds or already taken.\n");
            continue;
        }

        board[row][col] = currentPlayer;
        moves++;

        if (checkWin(board)) {
            winner = 1;
            printBoard(board);
            printf("Player %c wins!\n", currentPlayer);
        } else {
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }

    if (!winner) {
        printBoard(board);
        printf("It's a draw!\n");
    }

    return 0;
}

void resetBoard(char board[3][3]) {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}

void printBoard(char board[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

int checkWin(char b[3][3]) {
    for (int i = 0; i < 3; i++) {
        // Check rows and columns
        if (b[i][0] != ' ' && b[i][0] == b[i][1] && b[i][1] == b[i][2]) return 1;
        if (b[0][i] != ' ' && b[0][i] == b[1][i] && b[1][i] == b[2][i]) return 1;
    }
    // Check diagonals
    if (b[0][0] != ' ' && b[0][0] == b[1][1] && b[1][1] == b[2][2]) return 1;
    if (b[0][2] != ' ' && b[0][2] == b[1][1] && b[1][1] == b[2][0]) return 1;

    return 0;
}
