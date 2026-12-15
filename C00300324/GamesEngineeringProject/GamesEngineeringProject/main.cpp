#include "connect4.h"
#include <iostream>

using namespace std;

int main() {
    cout << "=== Connect Four (ASCII) ===\n";
    char currentdisk = 'X';
    while (true) {
        printBoard();
        int col;
        cout << "Player " << (currentdisk == 'X' ? "1 (X)" : "2 (O)") << ", choose column (0-" << WIDTH - 1 << "): ";
        cin >> col;

        if (!dropdisk(col, currentdisk)) {
            cout << "Invalid move, try again.\n";
            continue;
        }

        if (checkWin(currentdisk)) {
            printBoard();
            cout << "Player " << (currentdisk == 'X' ? "1 (X)" : "2 (O)") << " wins!\n";
            break;
        }

        if (boardFull()) {
            printBoard();
            cout << "It's a draw!\n";
            break;
        }

        currentdisk = nextPlayer(currentdisk);
    }

    return 0;
}