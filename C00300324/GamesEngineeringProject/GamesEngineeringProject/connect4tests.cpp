#include <gtest/gtest.h>
#include "connect4.h"


void resetBoard() {
    board.assign(HEIGHT, std::vector<char>(WIDTH, '.'));
}

// RACC TESTS: P = A && B && C && D 
// A is first disk in the 4 being checked, B is second, C is third, D is fourth. 
// All 4 must be true for a win to be found

// Test for when Major is true in A, B, C, D (All clauses are true)
// T1  XXXX
TEST(HorizontalRACC, AllFour) {
    resetBoard();
    board[5][0] = 'X';
    board[5][1] = 'X';
    board[5][2] = 'X';
    board[5][3] = 'X';

    EXPECT_EQ(checkWin('X'), true);
}

// A is major and is false
// T2  .XXX
TEST(HorizontalRACC, MissingA) {
    resetBoard();
    board[5][1] = 'X';
    board[5][2] = 'X';
    board[5][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// B is major and is false
// T3  X.XX
TEST(HorizontalRACC, MissingB) {
    resetBoard();
    board[5][0] = 'X';
    board[5][2] = 'X';
    board[5][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// C is major and is false
// T4  XX.X
TEST(HorizontalRACC, MissingC) {
    resetBoard();
    board[5][0] = 'X';
    board[5][1] = 'X';
    board[5][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// D is major and is false
// T5  XXX.
TEST(HorizontalRACC, MissingD) {
    resetBoard();
    board[5][0] = 'X';
    board[5][1] = 'X';
    board[5][2] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// Test for when Major is true in A, B, C, D (All clauses are true)
// Check vertical wins RACC
// T6   X
//      X
//      X
//      X
TEST(VerticalRACC, AllFour) {
    resetBoard();
    board[2][0] = 'X';
    board[3][0] = 'X';
    board[4][0] = 'X';
    board[5][0] = 'X';

    EXPECT_EQ(checkWin('X'), true);
}

// A is major and is false
// T7   .
//      X
//      X
//      X
TEST(VerticalRACC, MissingA) {
    resetBoard();
    board[3][0] = 'X';
    board[4][0] = 'X';
    board[5][0] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// B is major and is false
// T8   X
//      .
//	    X
//	    X
TEST(VerticalRACC, MissingB) {
    resetBoard();
    board[2][0] = 'X';
    board[4][0] = 'X';
    board[5][0] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// C is major and is false
// T9   X
//      X
//	    .
//	    X
TEST(VerticalRACC, MissingC) {
    resetBoard();
    board[2][0] = 'X';
    board[3][0] = 'X';
    board[5][0] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// D is major and is false
// T10  X
//      X
//      X
//      .
TEST(VerticalRACC, MissingD) {
    resetBoard();
    board[2][0] = 'X';
    board[3][0] = 'X';
    board[4][0] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// Test for when Major is true in A, B, C, D (All clauses are true)
// Check diagnal up wins RACC
// T11     X
//        X
//       X
//      X
TEST(RisingDiagonalRACC, AllFour) {
    resetBoard();
    board[5][0] = 'X';
    board[4][1] = 'X';
    board[3][2] = 'X';
    board[2][3] = 'X';

    EXPECT_EQ(checkWin('X'), true);
}

// A is major and is false
// T12     X
//        X
//       X
//      .
TEST(RisingDiagonalRACC, MissingA) {
    resetBoard();
    board[4][1] = 'X';
    board[3][2] = 'X';
    board[2][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// B is major and is false
// T13     X
//        X
//       .
//      X
TEST(RisingDiagonalRACC, MissingB) {
    resetBoard();
    board[5][0] = 'X';
    board[3][2] = 'X';
    board[2][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// C is major and is false
// T14     X
//        .
//       X
//      X
TEST(RisingDiagonalRACC, MissingC) {
    resetBoard();
    board[5][0] = 'X';
    board[4][1] = 'X';
    board[2][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// D is major and is false
// T15     .
//        X
//       X
//      X
TEST(RisingDiagonalRACC, MissingD) {
    resetBoard();
    board[5][0] = 'X';
    board[4][1] = 'X';
    board[3][2] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// Test for when Major is true in A, B, C, D (All clauses are true)
// Check diagnal down wins RACC
// T16  X
//       X
//        X
//         X
TEST(FallingDiagonalRACC, AllFour) {
    resetBoard();
    board[2][0] = 'X';
    board[3][1] = 'X';
    board[4][2] = 'X';
    board[5][3] = 'X';

    EXPECT_EQ(checkWin('X'), true);
}

// A is major and is false
// T17  .
//       X
//        X
//         X
TEST(FallingDiagonalRACC, MissingA) {
    resetBoard();
    board[3][1] = 'X';
    board[4][2] = 'X';
    board[5][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// B is major and is false
// T18  X
//       .
//        X
//         X
TEST(FallingDiagonalRACC, MissingB) {
    resetBoard();
    board[2][0] = 'X';
    board[4][2] = 'X';
    board[5][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// C is major and is false
// T19  X
//       X
//        .
//         X
TEST(FallingDiagonalRACC, MissingC) {
    resetBoard();
    board[2][0] = 'X';
    board[3][1] = 'X';
    board[5][3] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// D is major and is false
// T20  X
//       X
//        X
//         .
TEST(FallingDiagonalRACC, MissingD) {
    resetBoard();
    board[2][0] = 'X';
    board[3][1] = 'X';
    board[4][2] = 'X';

    EXPECT_EQ(checkWin('X'), false);
}

// Out of bounds checks for drop disk

// T21  Column -1
TEST(DropDisk, BelowMinimum) {
    resetBoard();
    const auto before = board;

    EXPECT_EQ(dropdisk(-1, 'X'), false);
    EXPECT_EQ(board, before);
}

// T22  X......
TEST(DropDisk, FirstColumn) {
    resetBoard();

    EXPECT_EQ(dropdisk(0, 'X'), true);
    EXPECT_EQ(board[5][0], 'X');
}

// T23  Column 7
TEST(DropDisk, AboveMaximum) {
    resetBoard();
    const auto before = board;

    EXPECT_EQ(dropdisk(7, 'X'), false);
    EXPECT_EQ(board, before);
}

// T24  ......O
//      ......X
TEST(DropDisk, StacksDisks) {
    resetBoard();
    board[5][6] = 'X';

    EXPECT_EQ(dropdisk(6, 'O'), true);
    EXPECT_EQ(board[4][6], 'O');
    EXPECT_EQ(board[5][6], 'X');
}

// T25  ...X...
//      ...X...
//      ...X...
//      ...X...
//      ...X...
//      ...X...
TEST(DropDisk, FullColumn) {
    resetBoard();

    for (int row = 0; row < HEIGHT; row++) {
        board[row][3] = 'X';
    }

    const auto before = board;

    EXPECT_EQ(dropdisk(3, 'O'), false);
    EXPECT_EQ(board, before);
}

// Board full predicate coverage tests

// T26  XXXXXX.
//      XXXXXXX
//      XXXXXXX
//      XXXXXXX
//      XXXXXXX
//      XXXXXXX
TEST(BoardFull, OneSpaceLeft) {
    board.assign(HEIGHT, std::vector<char>(WIDTH, 'X'));
    board[0][6] = '.';

    EXPECT_EQ(boardFull(), false);
}

// T27  XXXXXXX
//      XXXXXXX
//      XXXXXXX
//      XXXXXXX
//      XXXXXXX
//      XXXXXXX
TEST(BoardFull, FullBoard) {
    board.assign(HEIGHT, std::vector<char>(WIDTH, 'X'));

    EXPECT_EQ(boardFull(), true);
}

// Player switching predicate coverage tests

// T28  X -> O
TEST(NextPlayer, XtoO) {
    EXPECT_EQ(nextPlayer('X'), 'O');
}

// T29  O -> X
TEST(NextPlayer, OtoX) {
    EXPECT_EQ(nextPlayer('O'), 'X');
}