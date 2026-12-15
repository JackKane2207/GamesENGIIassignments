#pragma once

#include <vector>

constexpr int WIDTH = 7;
constexpr int HEIGHT = 6;

extern std::vector<std::vector<char>> board;

void printBoard();
bool dropdisk(int col, char disk);
bool checkWin(char disk);
bool boardFull();
char nextPlayer(char current);