#pragma once
#include<vector>
#include<string>
using namespace std;


class SudokuBoard{
private:
std::vector<std::vector<int>> Board;

public:
SudokuBoard();
int getcell(int row,int col);
void setcell(int row,int col,int val);//with all the checks
void placenumber(int row,int col,int val);
void clearcell(int row,int col);
bool is_ValidMove(int row,int col,int val);
void printBoard();
void loadBoard(const string& filename);
void saveBoard(const string& filename);



};