#include <bits/stdc++.h>
using namespace std;

void Print_name_n_times(int i,int n,string s){
    if(i>n) return;
    cout<<s<<endl;
     Print_name_n_times(i+1 ,n,s);
}

void print1ton(int i,int n2){
    if(i>n2) return;
    cout<<i<<endl;
    print1toN(i+1,n2);
}

void printNto1(int i,int n3){
    if(n3==1) return;
    cout<<n3<<endl;
    printNto1(i,n3-1);
}

void sumoffirstn(int i,int n4, int sum){
    if(i>n4){
        cout<<sum;
        return;
    }
    sum=sum+i;
    sumoffirstn(i+1,n4,sum)
}

int factorialofn(int i,int n5,int factorial){
    if(n5==0) return 1;
    if(i>n){
        cout<<factorial;
        return;
    }
    factorial=factorial*i
    return factorialofn(i+1,n5,factorial);
}

void sumofarrayelements(vector<int>& arr, int n){
    if(n<=0) return;

    return arr[n-1] + sumofarrayelements(arr,n-1);
}

//& for passing the string by refernce
void reverseastring(string &s,int start,int end){
    if (start>=end) return;
    char temp= s[start];
    s[star]=s[end]
    s[end]=temp;
    reverseastring(s,start+1,end-1);
}

int main(){
    string s;
    int n;
    cin>>n;
    cin>>s;
    Print_name_n_times(1,n,s);
    
    int n2;
    cin>>n2;
    print1toN(1,n2);

    int n3;
    cin>>n3;
    printNto1(1,n3);

    int n4;
    cin>>n4;
    sumoffirstn(0,n4,0);

    int n5;
    cin>>n5;
    factorialofn(1,n5,1);

    vector<int> numbers={1,2,3,4,5,6,7,8,9}
    int totalsum=sumofarrayelemenets(numbers,numbers.size());
    
    string s;
    cin>>s;
    //using s.end() and s.begin() will give a iteratior
    reverseastring(s,0,s.length()-1);
    
    return 0;

}