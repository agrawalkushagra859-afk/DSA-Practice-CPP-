#include <bits/stdc++.h>
using namespace std;
const int maxi=100;

void markRow(int i, int m, int matrix[][maxi]) {
    for (int j = 0; j < m; j++) {
        if (matrix[i][j] != 0) {
            matrix[i][j] = -1;
        }
    }
}
void markCol(int j, int n, int matrix[][maxi]) {
    for (int i = 0; i < n; i++) {
        if (matrix[i][j] != 0) {
            matrix[i][j] = -1;
        }
    }
}

int main(){
    int rows,columns;
    cin>>rows,columns;
    int matrix[maxi][maxi];
    for(int i=0;i<rows;i++){
        for(int j;j<columns;j++){
            cin>>matrix[i][j];
        }
    }

    //Set matrix Zeroes(Set zeroes in row and column of the row and column of the element which is zero)

    //Brute force TC=O(n*m)*(n+m)+(n*m) somewhat equals to O(n*m)^3
    for(int i=0;i<rows;i++){
        for(int j;j<columns;j++){
            if(matrix[i][j]==0){
                markRow(rows,columns,matrix);
                markCol(rows,columns,matrix);
            }
        }
    }

    //better(create two arrays row and column and mark everything 1 where col and row is zero)
    //TC=O(2*row*columns)  SC=O(row) O(columns)
    int row[rows]={0};
    int col[columns]={0};
    for(int i=0;i<rows;i++){
        for(int j;j<columns;j++){
            if(matrix[i][j]==0){
                row[i]=1;
                col[i]=1;
            }
        }
    }
    for(int i=0;i<rows;i++){
        for(int j;j<columns;j++){
            if(col[j]||row[i]==0){
                matrix[i][j]=0;
            }
        }
    }

    //Optimal(Minimum Tc to traverse in an 2D array is n*n so try to optimize SC)
    //SC=O(1)  TC=O(rows*columns)
    int col0=1;
    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            if(matrix[i][j]==0){
                matrix[i][0]=0;
                if(j!=0){
                    matrix[0][j]=0;
                }
                else{
                    col0=0;
                }
            }
        }
    }
    for(int i=1;i<rows;i++){
        for(int j=0;j<columns;j++){
            if(matrix[i][j]!=0){
                if(matrix[i][0]||matrix[0][j]==0){
                    matrix[i][j]=0;
                }
            }
        }
    }
    if(matrix[0][0]==0){
        for(int j=0;j<columns;j++){
            matrix[0][j]=0;
        }
    }
    if(col0==0){
        for(int i=0;i<rows;i++) matrix[i][0]=0;
    }



    //Rotate Matrix by 90 degrees (**********take in consideration this code is only if row==columns*********)

    if(rows==columns){
        //Brute force TC=O(n*m) SC=O(n*m)
        int rotatedmatrix[rows][columns];
        for(int i=0;i<rows;i++){
            for(int j=0;j<columns;j++){
                rotatedmatrix[i][j]=matrix[j][rows-1-i];//rotates the matrix counter clockwise
                rotatedmatrix[j][rows-1-i]=matrix[i][j];//rotates the matrix clockwise
            }
        }

        //optimal SC=O(1) no extra space
        //here also we try to optimise SC,as min TC is being used in case of traversing a 2D array
        //First take tanspose of the matrix and then reverse every row
        //org mat         transpose        every row reversed
        //[1,2,3]         [1,4,7]          [7,4,1]
        //[4,5,6]  -----> [2,5,8]  ----->  [8,5,2]
        //[7,8,9]         [3,6,9]          [9,6,3]
        for(int i=0;i<rows;i++){
            for(int j=i+1;j<columns;j++){
                //taking loop from i+1 dont rotates the 
                swap(matrix[i][j],matrix[j][i]);
            }
        }

        for (int i = 0; i < rows; i++) {
            int left = 0, right = rows - 1;
            while (left < right) {
                swap(matrix[i][left], matrix[i][right]);
                left++;
                right--;
            }
        }
    }
    else{
        cout<<"input a matrix where row is equal to columns";
    }



    //Traverse in a marix in Spiral Manner
    //no other solution only a single solution
    //assume the matrix as a rectangle where every ro of matrix is one side of rectangle and we move on the rectangle keeping 4 pointers top left right bottom
    //TC=O(n*n)
    int top=0,left=0,right=columns-1,bottom=rows-1;
    while(top<=bottom && left<=right){
        for(int i=left;i<=right;i++){
            cout<<matrix[top][i];
        }
        top++;
        for(int i=top;i<=bottom;i++){
            cout<<matrix[i][right];
        }
        right--;
        if(top<=bottom){
            for(int i=right;i>=left;i--){
                cout<<matrix[bottom][i];
            }
            bottom--;
        }
        if(left<=right){
            for(int i=bottom;i>=top;i--){
                cout<<matrix[i][left];
            }
            left++;
        }
    }
}
