#include <iostream>
using namespace std;

int sudoku[9][9] = {0};
int nums[9] = {1,2,3,4,5,6,7,8,9};

void readarray(int arr[][9],int &c){
    int x;
    for (int i=1 ; i<=9 ; i++){
        for (int j=1; j<=9 ; j++){
            cout << "enter the number at this position (" << i << "," << j << ") (enter 0 if empty):";
            cin >> x;
            if (x != 0) arr[i-1][j-1]=x;
            else c++;
        }
    }
}

bool check(int arr[][9]){
    bool is1 = true, is2= true;
    for(int h=0 ; h<9 ; h++){    
        for(int i=0 ; i<9 ; i++){
            for(int j=0 ; j<9 ; j++){
                if(arr[h][i] == arr[h][j] && i != j){
                    return false;
                }
            }
        }
    }
    for(int h=0 ; h<9 ; h++){    
        for(int i=0 ; i<9 ; i++){
            for(int j=0 ; j<9 ; j++){
                if(arr[i][h] == arr[j][h] && i != j){
                    return false;
                }
            }
        }
    }
    for(int k=0 ; k<3 ; k++){
        for(int i=3*k ; i<3*k+3 ; i++){
            for(int j=3*k ; j<3*k+3 ; j++){
                for(int h=3*k ; h<3*k+3 ; h++){
                    if(arr[i][j]==arr[i][h] && j!=h){
                        return false;
                    }
                }
            }
        }
    }
    return true;
}

bool generatenums(int arr[][9],int n,int c){
    for(int i=0 ; i<9 ; i++){
        for(int j=0 ; j<9 ; j++) {   
            if (n==c-1)
            {
                if(arr[i][j] == 0){
                    for(int k=0 ; k<9 ; k++){
                        arr[i][j]=nums[k];
                        if(check(arr)) return true;
                    }
                }
            }
            else{
                if(arr[i][j] == 0){
                    for(int k=0 ; k<9 ; k++){
                        arr[i][j]=nums[k];
                        generatenums(arr,n+1,c);
                    }
                }   
            }
        }
    }
    return false;
}

void printsudoku(int arr[][9]){
    for(int i=0 ; i<9 ; i++){
        for(int j=0 ; j<9 ; j++){
            cout << "[" << arr[i][j] << "]";
        }
        cout << endl;
    }
}

int main(){
    int c=0,n=1;
    readarray(sudoku,c);
    cout << endl << "solving..." << endl;
    if (generatenums(sudoku,n,c)) printsudoku(sudoku);
    else cout << "this sudoku is trash" << endl;
}