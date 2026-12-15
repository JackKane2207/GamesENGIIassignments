#include <gtest/gtest.h>
#include "connect4.h"

void resetBoard() {
    board.assign(HEIGHT, std::vector<char>(WIDTH, '.'));
}

// Test 1: Disk drops into the chosen column.
TEST(ConnectFour, DropDisk_CorrectColumn) {
    resetBoard();
    EXPECT_EQ(board[5][1], '.');
    EXPECT_EQ(dropdisk(1, 'X'), true);
    EXPECT_EQ(board[5][1], 'X');
}

// Test 2: Players switch between X and O.
TEST(ConnectFour, NextPlayer_SwitchesPlayers) {
    EXPECT_EQ(nextPlayer('X'), 'O');
    EXPECT_EQ(nextPlayer('O'), 'X');
}

// Test 3: Horizontal win.
TEST(ConnectFour, CheckWin_Horizontal) {
    resetBoard();

    EXPECT_EQ(checkWin('X'), false);
    dropdisk(0, 'X');
    dropdisk(1, 'X');
    dropdisk(2, 'X');
    dropdisk(3, 'X');
    EXPECT_EQ(checkWin('X'), true);

}

// Test 4: Vertical win.
TEST(ConnectFour, CheckWin_Vertical) {
    resetBoard();

    EXPECT_EQ(checkWin('O'), false);
    dropdisk(0, 'O');
    dropdisk(0, 'O');
    dropdisk(0, 'O');
    dropdisk(0, 'O');
    EXPECT_EQ(checkWin('O'), true);
}

// Test 5: Diagonal win.
TEST(ConnectFour, CheckWin_Diagonal) {
    resetBoard();

    EXPECT_EQ(checkWin('X'), false);
    board[5][0] = 'X';
    board[4][1] = 'X';
    board[3][2] = 'X';
    board[2][3] = 'X';

    EXPECT_EQ(checkWin('X'), true);
}


// Test 6: Full board with no winner.
TEST(ConnectFour, FullBoard_NoWinner) {
    resetBoard();
    EXPECT_EQ(boardFull(), false);
    board = {
        { 'X', 'X', 'O', 'O', 'X', 'X', 'O' },
        { 'O', 'O', 'X', 'X', 'O', 'O', 'X' },
        { 'X', 'X', 'O', 'O', 'X', 'X', 'O' },
        { 'O', 'O', 'X', 'X', 'O', 'O', 'X' },
        { 'X', 'X', 'O', 'O', 'X', 'X', 'O' },
        { 'O', 'O', 'X', 'X', 'O', 'O', 'X' }
    };

    EXPECT_EQ(boardFull(), true);
}

// Test 7: Reject columns outside the board.
TEST(ConnectFour, DropDisk_InvalidColumn) {
    resetBoard();


    EXPECT_EQ(dropdisk(-1, 'X'), false);
    EXPECT_EQ(dropdisk(7, 'X'), false);

}

// Test 8: Reject a disk when the column is full.
TEST(ConnectFour, DropDisk_FullColumn) {
    resetBoard();

    for (int i = 0; i < HEIGHT; i++) {
        dropdisk(0, 'X');
    }

    EXPECT_EQ(dropdisk(0, 'O'), false);

}