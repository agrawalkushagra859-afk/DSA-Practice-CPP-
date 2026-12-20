#include <bits/stdc++.h>
using namespace std;
//using unordered map will result in very less time complexity compared to a map

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int number,cnt=0;
    cin>>number;
    for(int i=0;i<n;i++){
        if(arr[i]==number) cnt++;
    }
    cout<<"occurence of the number in array is"<<cnt<<endl;

    //using hashing

    int hasharr[101]={0};
    for(int i=0;i<n;i++){
        hasharr[arr[i]]+=1;
    }

    int number1;
    cin>>number1;
    cout<<"occurence of the number"<<hasharr[number];

    //hash character
    int n1;
    cin>>n1;
    char chararr[n1];
    for(int i=0;i<n;i++){
        cin>>chararr[i];
    }

    int charhash[256]={0};
    for(int i=0;i<n;i++){
        charhash[chararr[i]]++;
    }

    char character;
    cin>>character;
    cout<<charhash[character];

    //using hashmapp
    //for number

    map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
    }

    int number2;
    cin>>number2;
    cout<<"the occurence of number is"<<mpp[number];

    //for characters
    map<char,int> mapp;
    for(int i=0;i<n;i++){
        mapp[chararr[i]]++;
    }

    char alphabet;
    cin>>alphabet;
    cout<<"The occurence of this alphabet is: "<<mapp[alphabet]<<endl;
}
