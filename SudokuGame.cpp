#include<iostream>
#include"SudokuGame.h"
using namespace std;

SudokuGame::SudokuGame(){}


void SudokuGame::display_puzzle_with_menu(){
    board.printBoard();
    cout<<"1) Enter a move\n2) Solve automatically\n3) Load puzzle from file\n4) Save current puzzle to file\n5) Exit\nChoice: ";
}


void SudokuGame::startGame(){
    bool running=true;
    int choice;
  try {
    board.loadBoard("mysolution.txt");
    } catch (const std::runtime_error& e) {
    cerr << e.what() << endl;
    }
    solver.setBoard(board);
    while(running){
        display_puzzle_with_menu();
        cin>> choice;
        if(choice==1){
            cout<<"Enter row (1-9), column (1-9), and value (1-9): ";
            int row,col,value;
            cin>> row >> col >>value;
            board.setcell(row,col,value);
        }
        else if(choice==2){
            solver.solveAutomatically();
            running=false;
        }
        else if(choice==3){
           try {
            board.loadBoard("mysolution.txt");
            } catch (const std::runtime_error& e) {
                cerr << e.what() << endl;
             }
            }
        else if(choice==4){
            try {
            board.loadBoard("mysolution.txt");
        } catch (const std::runtime_error& e) {
            cerr << e.what() << endl;
        }
        }
        else if(choice==5){
            running=false;
        }
        else{
            cout<<"Invalid input Enter choice(1-5)\n";
        }

    }


}