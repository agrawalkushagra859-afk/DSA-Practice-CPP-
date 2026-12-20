#include <bits/stdc++.h>
using namespace std;
int add(int a,int b){
    return a+b;
}
int add3(int a,int b,int c){
    return a+b+c;
}
void sub(int,int);
void sub(int a,int b){
        int subb;
        subb=a-b;
        cout<<subb;
}
int modulus_(int a,int b){
    return a%b;
}

int even_odd(int a){
    if(a%2==0) cout<<"even";
    else cout<<"odd";
}

int area(int a){
    int circumference;
    circumference=2*3.14*a;
    cout<<circumference;
    return 3.14*a*a;
}
int main(){
    int radius;
    cin>>radius;
    int a,b;
    cin>>a>>b;
    cout<<add(a,b);
    int c;
    cin>>c;
    cout<<add3(a,b,c);
    cout<<modulus_(a,b);
    even_odd(a);
    cout<<area(radius);
}