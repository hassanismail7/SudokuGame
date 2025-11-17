#include"SudokuSolver.h"
#include<iostream>
using namespace std;

SudokuSolver::SudokuSolver(){}

void SudokuSolver::setBoard(const SudokuBoard& b){
    board=b;
}


bool SudokuSolver::solve() {
    int row = -1, col = -1;
    bool emptyFound = false;
    for (int i = 0; i < 9 && !emptyFound; i++) {
        for (int j = 0; j < 9; j++) {
            if (board.getcell(i, j) == 0) {
                row = i;
                col = j;
                emptyFound = true;
                break;
            }
        }
    }
    if (!emptyFound) {
        return true;
    }
    for (int num = 1; num <= 9; num++) {
       
        if (board.is_ValidMove(row + 1, col + 1, num)) {
            board.placenumber(row, col, num);

            if (solve()) {
                return true;
            }
            board.placenumber(row, col, 0);
        }
    }
    return false;
}

void SudokuSolver::solveAutomatically() {
    if (solve()) {
        board.printBoard();
         cout << "Puzzle solved!\n";
    } else {
        cout << "No solution exists for this Sudoku puzzle.\n";
    }
}