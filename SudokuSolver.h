#pragma once
#include"SudokuBoard.h"

class SudokuSolver{
private:
SudokuBoard board;

public:
 SudokuSolver();
 void setBoard(const SudokuBoard& b);
 bool solve();
 void solveAutomatically();

};