// Two players take turns dropping disks (Player 1: X, Player 2: O) into a 7×6 grid.
// First player to get 4 in a row horizontally, vertically, or diagonally wins.
// If the board fills up without a winner, it’s a draw.
// Two players take turns entering a column number (0–6).
// Disk drops to the lowest empty space in that column.

#include <iostream>
#include <vector>
#include <cstdlib>
#include "connect4.h"
using namespace std;


vector<vector<char>> board(HEIGHT, vector<char>(WIDTH, '.'));

void printBoard() {
    cout << "\n  ";
    for (int x = 0; x < WIDTH; x++) cout << x << " ";
    cout << "\n";
    for (int y = 0; y < HEIGHT; y++) {
        cout << y << " ";
        for (int x = 0; x < WIDTH; x++) cout << board[y][x] << " ";
        cout << "\n";
    }
}

bool dropdisk(int col, char disk) {
    if (col < 0 || col >= WIDTH) return false;
    for (int y = HEIGHT - 1; y >= 0; y--) {
        if (board[y][col] == '.') {
            board[y][col] = disk;
            return true;
        }
    }
    return false;
}

bool checkWin(char disk) {
    // Horizontal
    for (int y = 0; y < HEIGHT; y++)
        for (int x = 0; x <= WIDTH - 4; x++)
            if (board[y][x] == disk && board[y][x + 1] == disk && board[y][x + 2] == disk && board[y][x + 3] == disk)
                return true;

    // Vertical
    for (int x = 0; x < WIDTH; x++)
        for (int y = 0; y <= HEIGHT - 4; y++)
            if (board[y][x] == disk && board[y + 1][x] == disk && board[y + 2][x] == disk && board[y + 3][x] == disk)
                return true;

    // Diagonal /
    for (int y = 3; y < HEIGHT; y++)
        for (int x = 0; x <= WIDTH - 4; x++)
            if (board[y][x] == disk && board[y - 1][x + 1] == disk && board[y - 2][x + 2] == disk && board[y - 3][x + 3] == disk)
                return true;

    // Diagonal
    for (int y = 0; y <= HEIGHT - 4; y++)
        for (int x = 0; x <= WIDTH - 4; x++)
            if (board[y][x] == disk && board[y + 1][x + 1] == disk && board[y + 2][x + 2] == disk && board[y + 3][x + 3] == disk)
                return true;

    return false;
}

bool boardFull() {
    for (int x = 0; x < WIDTH; x++)
        if (board[0][x] == '.') return false;
    return true;
}
char nextPlayer(char current) 
{
    if (current == 'X')
        return 'O';
    else
        return 'X';
}

