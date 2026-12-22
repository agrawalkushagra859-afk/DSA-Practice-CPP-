#include <bits/stdc++.h>
using namespace std;
const int maxi=100;

void markRow(int i, int m, int arr2[][maxi]) {
    for (int j = 0; j < m; j++) {
        if (arr2[i][j] != 0) {
            arr2[i][j] = -1;
        }
    }
}
void markCol(int j, int n, int arr2[][maxi]) {
    for (int i = 0; i < n; i++) {
        if (arr2[i][j] != 0) {
            arr2[i][j] = -1;
        }
    }
}

int main(){
    int rows,columns;
    cin>>rows,columns;
    int arr2[maxi][maxi];
    for(int i=0;i<rows;i++){
        for(int j;j<columns;j++){
            cin>>arr2[i][j];
        }
    }

    //Set matrix Zeroes(Set zeroes in row and column of the row and column of the element which is zero)

    //Brute force TC=O(n*m)*(n+m)+(n*m) somewhat equals to O(n*m)^3
    for(int i=0;i<rows;i++){
        for(int j;j<columns;j++){
            if(arr2[i][j]==0){
                markRow(rows,columns,arr2);
                markCol(rows,columns,arr2);
            }
        }
    }

    //better(create two arrays row and column and mark everything 1 where col and row is zero)
    //TC=O(2*row*columns)  SC=O(row) O(columns)
    int row[rows]={0};
    int col[columns]={0};
    for(int i=0;i<rows;i++){
        for(int j;j<columns;j++){
            if(arr2[i][j]==0){
                row[i]=1;
                col[i]=1;
            }
        }
    }
    for(int i=0;i<rows;i++){
        for(int j;j<columns;j++){
            if(col[j]||row[i]==0){
                arr2[i][j]=0;
            }
        }
    }

    //Optimal(Minimum Tc to traverse in an 2D array is n*n so try to optimize SC)
    //SC=O(1)  TC=O(rows*columns)
    int col0=1;
    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            if(arr2[i][j]==0){
                arr2[i][0]=0;
                if(j!=0){
                    arr2[0][j]=0;
                }
                else{
                    col0=0;
                }
            }
        }
    }
    for(int i=1;i<rows;i++){
        for(int j=0;j<columns;j++){
            if(arr2[i][j]!=0){
                if(arr2[i][0]||arr2[0][j]==0){
                    arr2[i][j]=0;
                }
            }
        }
    }
    if(arr2[0][0]==0){
        for(int j=0;j<columns;j++){
            arr2[0][j]=0;
        }
    }
    if(col0==0){
        for(int i=0;i<rows;i++) arr2[i][0]=0;
    }



    //Rotate Matrix by 90 degrees
    
}