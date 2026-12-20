#include <bits/stdc++.h>
using namespace std;

int main(){
    //count all digits of a number
    int n,cnt=0;
    cin>>n;
    while (n != 0){
        n = n / 10;
        cnt++;
    }
    cout<<cnt<<endl;

    //count number of odd digits in a number
    int a, odd_cnt=0;
    cin>>a;
    while (a != 0){
        int digit = a % 10;
        if (digit % 2 != 0){
            odd_cnt++;
        }
        a = a / 10;
    }
    cout<<odd_cnt<<endl;

    //Reverse a number
    int b, rev=0,temp;
    cin>>b;
    while(b!=0){
        temp=b%10;
        rev=rev*10+temp;
        b=b/10;
    }
    cout<<rev<<endl;

    //Palindrome number
    int c, rev1=0,temp1;
    cin>>c;
    temp1=c;
    while(c!=0){
        rev1=rev1*10+c%10;
        c=c/10;
    }
    if (temp1 == rev1){
        cout<<"Palindrome"<<endl;
    }
    else{
        cout<<"Not Palindrome"<<endl;
    }

    //Return the largest digit of a number
    int d,temp3,lar=0;
    cin>>d;
    while(d!=0){
        temp3=d%10;
        if(temp3>lar) lar=temp3;
        d=d/10;
    }
    cout<<"THE LARGEST DIGIT IS:"<<lar<<endl;
    
    //factorial of a given number
    //****initializing fact as 1 is important as without defining it takes 0 default in global scope and multiplication by 0 is 0***
    int e,fact=1;
    cin>>e;
    for(int i=e;i>0;i--){
        fact=fact*i;    
    }
    cout<<"THE FACTORIAL OF NUMBER IS:"<<fact<<endl;

    //Check if the number is armstrong
    //we have to always initialize a number as 0 or 1 if we have to plus and multiply with that in future 
    int f,armstrong=0,temp5,temp6;
    cin>>f;
    temp6=f;
    while(f!=0){
        temp5=f%10;
        armstrong+=temp*temp*temp;
        f=f/10;   
    }
    if(armstrong==temp6) cout<<"ARMSTRONG NUMBER"<<endl;
    else cout<<"NOT ARMSTRONG NUMBER"<<endl;

    //check if a number is perfect number(All divisors add to number itself)
    //initialize loop with 1 not 0 as it gives run time error 
    int g,Temp=0;
    cin>>g;
    for(int i=1;i<g;i++){
        if (g%i==0) Temp+=i;
    }
    if (Temp==g) cout << "perfect number";
    else cout<<"Not a perfect number";

    //check for prime number 
    int h,cNt=0;
    cin>>h;
    for(int i=1;i<=h;i++){
        if (h%i==0) cNt++;
    }
    if (cNt==2) cout<<"prime!"<<endl;
    else cout<<"not prime!"<<endl;

}