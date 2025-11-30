#include <iostream>
#include <array>
#include <vector>
using namespace std;

void permutations(int n, int m,int arr[],int A[]){
    bool is;
    if (n == m-1){
        for(int i=0 ; i<m ; i++){
            A[n]=arr[i];
            is = false;
            for (int a=0 ; a<m ; a++){
                for(int b=0 ; b<m ; b++){
                    if(A[a]==A[b] && a!=b){
                        is = true;
                        break;}
                }
                if(is) break;
            }
            if (!is){
                for (int c=0 ; c<m ; c++){
                    cout << A[c] << " | ";}
                    cout << endl;}
        }
    }
    else
    {
        for(int i=0 ; i<m ; i++){
            A[n]=arr[i];
            permutations(n+1,m,arr,A);
        }
    }
}

int main(){
    int n=0,m;
    cin >> m;
    int arr[m];
    int A[m]={0};
    for (int i=0 ; i<m ; i++)
    {
        cin >> arr[i];
    }
    permutations(n,m,arr,A);
}