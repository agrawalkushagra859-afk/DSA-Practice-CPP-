#include <bits/stdc++.h>
using namespace std;

int main(){
    //Pascals Triangle
    //        1 
    //      1   1 
    //    1   2   1 
    //   1   3   3   1  
    // 1   4   6   4   1
    //an between element is the sum of above two elements

    //to access an element by given row and column
    //tc=O(r)  SC=O(1)
    int row,column;
    long long res=0;
    cout<<"enter the elements row and column u want to access element at";
    cin>>row>>column;
    int n=row-1,r=column-1;
    for(int i=0;i<r;i++){
        res*=(n-i);
        res/=(i+1);
    }
}
