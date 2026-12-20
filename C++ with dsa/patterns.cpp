#include <bits/stdc++.h>
using namespace std;
/*
*****
****
***
**
*
*/
void pattern1()
{
    for (int i = 5; i >= 1; i--)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}
    /*
    [space,star,space]
    [n-1,1,n-1]
    [n-2,3,n-2]
    ....
    ..
    [0,n,0]
        *
       ***
      *****
     *******
    *********
    */
void pattern2(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}
/*
    *    
   ***   
  *****  
 *******
 ******* 
  *****
   ***
    *
*/
void pattern3(){
    for(int i=1;i<=5;i++){
       for(int j=1;j<=5-i;j++){
           cout<<" ";
       }
       for(int k=1;k<=2*i-1;k++){
           cout<<"*";
       }
       cout<<endl;
    }
    for(int i=4;i>=1;i--){
        for(int j=1;j<=5-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}
/*
ABCD
ABC
AB
A
*/
void pattern4(){
    for(int i=4;i>=1;i--){
        for(int j=0;j<i;j++){
            cout<<char(65+j);
        }
        cout<<endl;
    }
}
/*
[star,space,star]
[1,8,1]
[2,6,2]
[3,4,3]
[4,2,4]
[5,0,5]
[4,2,4]
[3,4,3]
[2,6,2]
[1,8,1]
*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *
*/
void pattern5(){
    //loop for first half
    for(int i=1;i<=8;i++){
        //first star
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        //space
        for(int k=1;k<=(2*8)-i;k++){
            cout<<" "; 
        }
        //second star
        for(int l=1;l<=i;l++){
            cout<<"*";
        }
        cout<<endl;
    }
    //loop for second half
    for(int i=8;i>=1;i--){
        //first star
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        //space
        for(int k=2*8-i;k>=0;k--){
            cout<<" "; 
        }
        //second star
        for(int l=1;l<=i;l++){
            cout<<"*";
        }
        cout<<endl;
    }
} 
/*
[star,space,star]
[4,0,4]
[1,2,1]
[1,2,1]
[4,0,4]
****
*  *
*  *
****
*/
void pattern6(){
    for(int i=1;i<=4;i++){
        for (int j=1;j<=4;j++){
            cout<<"*";
        }
        for(int k=1;k<=2;k++){
            if(i==1 || i==4){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    
}
/*
A
BB
CCC
DDDD
EEEEE
*/
void pattern7(){
    for(int i=0;i<5;i++){
        for(int j=0;j<=i;j++){
            cout<<char(65+i);
        }
        cout<<endl;
    }
}
/*
A
AB
ABC
ABCD
ABCDE*/
void pattern8(){
    for(int i=0;i<5;i++){
        for(int j=0;j<=i;j++){
            cout<<char(65+j);
        }
        cout<<endl;
    }
}
/*
***
**
*
*/
void pattern9(){
    for(int i=0;i<3;i++){
        for(int j=0;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
/*
  *
 **
***
*/
void pattern10(){
     for(int i=0;i<3;i++){
        for(int k=3;k>i;k--){
            cout<<" ";
        }
        for(int j=i;j>0;j--){
            cout<<"*";
        }
        cout<<endl;
    }
}
/*
EEEEE
 DDDD
  CCC
   BB
    A
*/
void pattern11(){
    for(int i=0;i<5;i++){
        for(int j=0;j<=2*i;j++){
            cout<<" ";
        }

        for(int k=1;k<=5-i;k++){
            cout<<char('E'-i)<<" ";
        }
        cout<<endl;
    }
}
/*
    @
   @@
  @@@
 @@@@
@@@@@
*/
void pattern12(){
    for(int i=1;i<=5;i++){
        for(int j=5-i;j>0;j--){
            cout<<" ";
        }

        for(int k=1;k<=i;k++){
            cout<<"@";
        }
        cout<<endl;
    }
}