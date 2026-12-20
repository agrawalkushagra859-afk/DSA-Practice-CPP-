#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //Second Largest Element in An array

    //Brute TC=O(SORT METHOD USED) + O(N)
    for(int i=0;i<=n-2;i++){
        int mini=i;
        for (int j=i;j<=n-1;j++){
            if(arr[j]<arr[mini]){
                mini=j;
            }
        }
        int temp=arr[mini];
        arr[mini]=arr[i];
        arr[i]=arr[mini];
    }
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    
    //better TC=O(2N)
    int largest=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>largest) largest==arr[i];
    }
    int slargest=-1;
    for(int i=1;i<n;i++){
        if(slargest<arr[i] && slargest!=largest) slargest=arr[i];
    }
    cout<<slargest;

    //optimal  TC=O(N)
    int largest2=1;
    int slargest2=-1;
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            largest2=arr[i];
            slargest2=largest2;
        }

        else if(arr[i]<largest2 && arr[i]>slargest2){
            slargest=arr[i];
        }
    }

    //Linear Search
    int num;
    cin>>num;
    for(int i=0;i<n;i++){
        if(arr[i]==num){
            cout<<"The first occurence of the "<<num<<"is"<<i<<endl;
        }
    }


    //Remove duplicates entries from a sorted array

    //brute force O(NlogN)+O(N)
    set<int> st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);
    }
    int index=0;
    for(auto it : st){
        arr[index]=it;
        index++;
    }

    //optimal
    int i=0;
    for(int j=0;j<n;j++){
        if(arr[j]!=arr[i]){
            arr[i+1]=arr[j];
            i++;
        }
    }
    return i+1;

    //Max no. of Consecutives 1 in an array

    //Brute Force   TC=O(N^2)
    int cnt1=0;
    for(int i=0;i<n;i++){
        int currentcount=0;
        for(int j=0;j<n;j++){
            if(arr[j]==1){
                currentcount++;
                cnt1=max(cnt1, currentcount);
            }
            else{
                break;
            }
        }
    }

    //Better  TC=O(N)
    int currentcount=0;
    int left=0;
    for(int right=0;right<n;right++){
        if (arr[right]==0){
            left=right+1;
        }
        else{
            cnt1=max(cnt1,right-left+1);
        }
    }
    cout<<cnt1;


    //Left rotate array by 1 places
    //TC=O(N) for 1 loop
    int temp=arr[0];
    for(int i=1;i<n;i++){
        arr[i-1]=arr[i];
    }
    arr[n-1]=temp;

    //Left rotate array by d places
    //*************rotate the array by d%n places as if the number is greater than n then it will unnecessary takes mote time but still results in same array after n rotations*********

    //brute force
    //TC=O(N+D)  SC=O(N)
    int d;
    cin>>d;
    d = d % n;
    int temparr[d];
    //storing into temp
    for(int i=0;i<d;i++){
        temparr[i]=arr[i];
    }

    //sorting
    for(int i=d;i<n-d;i++){
        arr[i-d]=arr[i];
    }

    //last storing
    for(int i=n-d;i<n;i++){
        arr[i]=temparr[i-(n-d)];
    }

    //optimal
    //TC=O(2N) but SC=(1)
    reverse(arr,arr+d);
    reverse(arr+d,arr+n);
    reverse(arr,arr+n);

    //moving all zeroes to end of the array
    //TC=O(N) and SC=O(N)
    int j=0;
    int temparrr[n]={0};
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            temparrr[j]=arr[i];
            j++;
        }
    }
    
    //optimal 
    int j2 = -1;
    for (int i=0;i<n;i++){
        if(arr[i]==0){
            j=i;
            break;
        }
    }
    //if(j2==-1) return arr;

    for(int i=j+1;i<n;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }

    //linear search in an array
    int num2;
    cin>>num2;
    int ls=0;
    for(int i=0;i<n;i++){
        if(arr[i]==num){
            cout<<"The first occurence of the"<<num<<"is at"<<i<<endl;
            ls=1;
            break;
        }
    }
    if(ls==0) cout<<"Element not found in array";

    //Find Union of two sorted arrays

    //BRUTE FORCE
    //TC=O(n1logn+n2logn)+O(n1+n2)
    //SC=O(n1+n2)
    int n1;
    int n2;
    cin>>n1>>n2;
    int sum=n1+n2;
    int arr1[n1];
    int arr2[n2];
    vector<int> unionarr;
    set<int> arrayset;
    for(int i=0;i<n1;i++){
        arrayset.insert(arr1[i]);
    }
    for(int i=0;i<n2;i++){
        arrayset.insert(arr2[i]);
    }
    for(auto it:arrayset){
        unionarr[i++]=it;
    }

    //optimal
    //TC=O(n1+n2)
    int i2=0;
    int j3=0;
    while(i<n1 && j<n2){
        if(arr1[i2]<=arr2[j3]){
            if(unionarr.size()==0 || unionarr.back()!=arr1[i2]){
            unionarr.push_back(arr1[i2]);
        }
        i2++;
        } 
        else{
            if(unionarr.size()==0 || unionarr.back()!=arr2[j3]){
                unionarr.push_back(arr2[j3]);
            }    
        }
        j3++;
    }
    while(j3<n2){
        if(unionarr.size()==0 || unionarr.back()!=arr2[j3]){
                unionarr.push_back(arr2[j3]);
        }    
        j++;
    }

    while(i2<n1){
        if(unionarr.size()==0 || unionarr.back()!=arr1[i2]){
                unionarr.push_back(arr1[i2]);
        }  
        i++;  
    }

    for(int i=0;i<sum;i++){
        cout<<unionarr[i];
    }

    //intersection of two ******sorted arrays*******
    //brute force
    //TC=O(n1*n2) SC=O(n2)
    vector<int> intersection;
    int visited[n2]={0};
    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;i++){
            if(arr1[i]==arr2[j] && visited[j]==0){
                intersection.push_back(arr1[i]);
                visited[j]=1;
                break;
            }
            if(arr2[j]>arr1[i]) break;
        }
    }

    //optimal
    //TC=O(N1+N2)
    int i3=0;
    int j4=0;
    while(i3<n1 && j4<n2){
        if(arr1[i3]>arr2[j4]){
            j++;
        }
        else if(arr1[i3]<arr2[j4]){
            i++;
        }
        else{
            intersection.push_back(arr1[i3]);
            i++;
            j++;
        }
    }

    //find missing no. in an array 

    //brute force 
    //TC=O(N*N)
    int N;
    cin>>N;
    int ch=0;
    for(int i=0;i<=N;i++){
        int flag=0;
        for(int j=0;j<n-1;j++){
            if(arr[j]==i){
                ch=1;
                flag=1;
                break;
            }
        }
        if(flag==0) cout<<"Everything is Fine";    
    }

    //better
    //use hashinhg
    //TC=O(N+N) SC=O(N)

    //Storing in hash array 
    int hash[N+1]={0};
    for(int i=0;i<N;i++){
        hash[arr[i]]+=1;
    }
    for(int i=0;i<N;i++){
        if(hash[i]==0){
            cout<<i<<"is missing";
        }
    }

    //Optimal
    //missing element=sum of every element till n-sum of every elemenent in array
    //TC=O(N)  SC=O(1)
    int sumtilln=n*(n+1)/2;
    int sumofarray=0;
    for(int i=0;i<n;i++){
        sumofarray+=arr[i];
    }
    int missingelement=sumtilln-sumofarray;
    cout<<"missing element is:"<< missingelement;

    //optimal 2
    //use XOR(^)   Mechanism=A^A=0
    //TC=O(n+n)
    int XOR=0;
    for(int i=0;i<N;i++){
        XOR^=i;
    }
    int XOR2=0;
    for(int i=0;i<n;i++){
        XOR2^=arr[i];
    }

    int missing_element=XOR^XOR2;
    cout<<"Missing element is:"<<missing_element;
    //Still TC=O(2N) so use XOR^=(i+1) and XOR=XOR^N outside loop as (i+1) will not Xor the n in lower loop which will result in less TC
    
    //find numbers that appears once while others appear twice

    //brute force
    //TC=O(n*n)  SC=O(1)
    for(int i=0;i<n;i++){
        int current=arr[i];
        int counter=0;
        for(int j=0;j<n;j++){
            if(num==arr[j]) counter++;
        }
        if (counter==0) cout<<"The missing number is:"<<current;
    }

    //better(Use Hashing)
    //TC=O(3N)  SC=O(maxi)
    int maxii=arr[0];
    for(int i=0;i<n;i++){
        maxii=max(maxii,arr[i]);
    }
    int hasharr2[maxii+1]={0};
    for(int i=0;i<n;i++){
        hasharr2[arr[i]]+=1;
    }
    for(int i=0;i<n;i++){
        if(hasharr2[arr[i]]==1) cout<<"The missing number is:"<<hasharr2[i];
    }

    //better2
    //use map as key as no. and value as its unit
    //TC=O(NlogM)+O(N/2)
    //SC=O(n/2+1)
    map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;   
    }
    for(auto it:mpp){
        if(it.second==1) cout<<"The  missing element is"<<it.first;
    }

    //optimal (use XOR)
    //TC=O(N)  SC=O(1)
    int XOR3=0;
    for(int i=0;i<n;i++){
        XOR3^=arr[i];
    }
    cout<<"The missing elements is:"<<XOR3;

    //longest subarray with sum k
    //subarray means a contiguos part of array

    //brute force
    //TC=O(n^3) SC=0
    int k,len=0;
    cin>>k;
    for(int i=0;i<n;i++){
        for(int j=1;j<n;j++){
            int s=0;
            for(int k=0;k<n;k++){
                s+=arr[k];
            }
            if(s==k) len=max(len,j-i+1);
        }
    }
    cout<<len;

    //better(use hashing(hashmap))
    //only for positives
    map<long long,int> summap;
    long long sumk;
    int len2=0;
    int maxlen=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        if(sum==k){
           maxlen=max(maxlen,i+1); 
        }
        int rem=sum-k;
        if(summap.find(rem)!= summap.end()){
            len2=i-summap[rem];
            maxlen=max(maxlen,len2);
        }
        summap[sum]=i;
    }

    //optimal(use 2 pointers approach)
    //TC=O(2N)
    int left1=0,right=0;
    long long sum41=arr[0];
    int maxlength=0;
    while(right<n){
        while(left1<=right&&sum41>k){
            sum-=arr[left];
            left++;
        }
        if(sum==k){
            maxlength=max(maxlength,left1+right-1);
        }
        right++;
        if(right<n) sum41+=arr[right];
    }
    cout<<maxlength;
}