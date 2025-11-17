#pragma once
#include"SudokuBoard.h"
#include"SudokuSolver.h"

class SudokuGame{
private:
SudokuBoard board;
SudokuSolver solver;

public:
SudokuGame();
void display_puzzle_with_menu();
void startGame();



};
