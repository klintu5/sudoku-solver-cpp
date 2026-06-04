#include <bits/stdc++.h>
using namespace std;
bool checkvalue(int value, int i, int j,int sudoku[9][9]) {
    for (int k=0; k<9; k++) {
        if (value == sudoku[i][k]){
            return false;
        }
    }
    for (int k=0; k<9; k++) {
        if (value == sudoku[k][j]) {
            return false;
        }
    }
    int rstart=(i/3*3);
    int rend=rstart+3;
    int cstart=(j/3)*3;
    int cend=cstart+3;
    for (int x=rstart;x<rend;x++) {
        for (int y=cstart;y<cend;y++) {
            if (value==sudoku[x][y]) {
                return false;
            }
        }
    }
    return true;
}
bool backtrack(int sudoku[9][9]) {
    for (int u=0; u<9; u++) {
        for(int v=0; v<9; v++) {
            if (sudoku[u][v]==0) {
                for (int h=1; h<10; h++) {
                    if (checkvalue(h,u,v,sudoku)) {
                        sudoku[u][v] = h;
                        if (backtrack(sudoku)) {
                            return true;
                        }
                        sudoku[u][v]=0;
             }
            }
            return false;
        }
        }
    } 
    for (int u=0; u<9; u++) {
        for(int v=0; v<9; v++) {
            cout << sudoku[u][v] << " ";
        }
        cout << endl;
    }
    return true;
}
int main() {
    int sudoku[9][9] = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}
    };
    bool solved=backtrack(sudoku);
    if (solved) {
        cout << "I solved" << endl;
    }
    return 0;
}