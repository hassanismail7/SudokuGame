#include "SudokuBoard.h"
#include<fstream>
#include <stdexcept>
#include <iostream>
using namespace std;

SudokuBoard::SudokuBoard():Board(9, vector<int>(9, 0)){}

void SudokuBoard::setcell(int row,int col,int val){
    if(row < 1 || row >9){
        cout<<"Row must be between 1 and 9.\n";
    }
    else if(col<1 || col>9){
        cout<<"Column must be between 1 and 9.";
    }
    else if(Board[row-1][col-1]!=0){
        cout<<"This cell is not empty!\n";
    }
    else if(val<1||val>9){
        cout<<"Choose value from(1-9).\n";
    }
    else if(is_ValidMove(row,col,val)){
        Board[row-1][col-1]=val;
        cout<<"Move accepted!\n";
    }
    else{
        cout<<"Invalid move!\n";
    }
}

void SudokuBoard::placenumber(int row,int col,int value){
    Board[row][col]=value;
}

bool SudokuBoard::is_ValidMove(int row,int col,int val){

    //for checking the row
   for(int i=0;i<=8;i++){
    if(Board[row-1][i]==val){
    return false;
    }
   }

   //for checking the column
   for(int j=0;j<=8;j++){
    if(Board[j][col-1]==val){
        return false;
    }
   }

   //for checking the chosen bos 3x3
    int boxRowStart = ((row-1) / 3) * 3;
    int boxColStart = ((col-1) / 3) * 3;
   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
       if( Board[boxRowStart+i][boxColStart+j]==val){
        return false;
       }
    }
   }

   return true;
}

int SudokuBoard::getcell(int row,int col){
    return Board[row][col];
}

void SudokuBoard::clearcell(int row,int col){
    Board[row-1][col-1]=0;
}



void SudokuBoard::printBoard(){
    for(int i=0;i<9;i++){
        if(i%3==0)
        cout<<"----------------------------\n";
        for(int j=1;j<=9;j++){
            if(Board[i][j-1]==0){
                cout<<"."<<" ";
             } 
             else
              cout<<Board[i][j-1]<<" ";
            if(j%3==0 && (j!=9))
            cout<<"|"<<" ";
        }
        cout<<endl;
    }
     cout<<"----------------------------\n";
    cout<< endl;


}

void SudokuBoard::loadBoard(const string& filename) {
    ifstream inputfile(filename);
    if (inputfile.is_open()) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                inputfile >> Board[i][j];
            }
        }
        inputfile.close();
    } else {
        throw runtime_error("Error: could not open file for reading: " + filename);
    }
}

void SudokuBoard::saveBoard(const string& filename){
    ofstream outputfile(filename);
    if(outputfile.is_open()){
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                outputfile << Board[i][j]<<" ";
            }
               outputfile << "\n";  
        }
        outputfile.close();
        cout << "Board saved successfully\n";
    } else {
        throw runtime_error("Error: could not open file for writing: " + filename);
    }
}