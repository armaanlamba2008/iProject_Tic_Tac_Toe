#include <stdio.h>

char board[3][3];
int scoreX = 0;
int scoreO = 0;

void initializeBoard();
void displayBoard();
int checkWinner();
int checkDraw();
void instructions();
void playGame();

int main() {
    int choice;

    while (1) {
        printf("\n==============================\n");
        printf("         TIC-TAC-TOE\n");
        printf("==============================\n");
        printf("1. Start Game\n");
        printf("2. Instructions\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            printf("Invalid input! Please enter a number between 1 and 3.\n");
            continue;
        }

        switch (choice) {
            case 1:
                playGame();
                break;
            case 2:
                instructions();
                break;
            case 3:
                printf("Exiting game. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice! Please select 1, 2, or 3.\n");
        }
    }

    return 0;
}

void initializeBoard() {
    char count = '1';
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = count++;
        }
    }
}

void displayBoard() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
        if (i < 2) {
            printf("---|---|---\n");
        }
    }
    printf("\n");
}

int checkWinner() {
    // Check rows and columns
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2]) {
            return 1;
        }
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i]) {
            return 1;
        }
    }

    // Check diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2]) {
        return 1;
    }
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0]) {
        return 1;
    }

    return 0;
}

int checkDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] != 'X' && board[i][j] != 'O') {
                return 0;
            }
        }
    }
    return 1;
}

void instructions() {
    printf("\n==============================\n");
    printf("         INSTRUCTIONS\n");
    printf("==============================\n");
    printf("1. The game is played on a 3x3 grid.\n");
    printf("2. Player 1 is X and Player 2 is O.\n");
    printf("3. Players take turns entering a position (1-9).\n");
    printf("4. The first player to get 3 marks in a row\n");
    printf("   (horizontally, vertically, or diagonally) wins.\n");
    printf("5. If all 9 squares are filled without a winner,\n");
    printf("   the game ends in a draw.\n");
    printf("==============================\n");
}

void playGame() {
    int position, row, col;
    int turn = 0; // 0 for Player X, 1 for Player O
    char mark;

    initializeBoard();

    while (1) {
        displayBoard();
        mark = (turn % 2 == 0) ? 'X' : 'O';
        printf("Player %c, enter position (1-9): ", mark);

        if (scanf("%d", &position) != 1) {
            while (getchar() != '\n');
            printf("Invalid input! Please enter a number between 1 and 9.\n");
            continue;
        }

        if (position < 1 || position > 9) {
            printf("Invalid position! Choose a number from 1 to 9.\n");
            continue;
        }

        row = (position - 1) / 3;
        col = (position - 1) % 3;

        if (board[row][col] == 'X' || board[row][col] == 'O') {
            printf("Position %d is already occupied! Try again.\n", position);
            continue;
        }

        board[row][col] = mark;

        if (checkWinner()) {
            displayBoard();
            printf("Congratulations! Player %c wins!\n\n", mark);
            if (mark == 'X') {
                scoreX++;
            } else {
                scoreO++;
            }
            printf("Current Score:\n");
            printf("Player X: %d\n", scoreX);
            printf("Player O: %d\n", scoreO);
            break;
        }

        if (checkDraw()) {
            displayBoard();
            printf("It's a draw!\n\n");
            printf("Current Score:\n");
            printf("Player X: %d\n", scoreX);
            printf("Player O: %d\n", scoreO);
            break;
        }

        turn++;
    }
}
