#include <bits/stdc++.h>
using namespace std;
//quick sort
int f(vector<int> &arr,int low,int high){
    int pivot=arr[low];
    int i=low;
    int j=high;
    while(i<j){
        while(arr[i]<=pivot && i<=high-1){
            i++;
        }
        while(arr[j]>pivot && j>=low+1){
            j--;
        }
        if(i<j) swap(arr[i],arr[j]);
    }
    swap(arr[low],arr[j]);
    return j;
}
void quick_sort(vector<int> &arr,int low,int high){
    if(low<high){
        int Pindex=f(arr,low,high);
        quick_sort(arr,low,Pindex-1);
        quick_sort(arr,Pindex+1,high);
    }
}

//merge sort
void merge(vector<int> &arr,int low,int mid,int high){
    vector<int> temp;
    int left=low;
    int right=mid+1;
    while(left<=mid && right<=high){
        if(arr[left]<arr[right]){
            temp.emplace_back(arr[left]);
            left++;
        }
        else{
            temp.emplace_back(arr[right]);
            right++;
        }
    }
    while(left<=mid){
            temp.emplace_back(arr[left]);
            left++;
    }
    while(right<=high){
        temp.emplace_back(arr[right]);
        right++;
    }
     for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
}

void merge_sort(vector <int> &arr,int low,int high){
    if(low>=high) return;
    int mid=(low+high)/2;
    merge_sort(arr,low,mid);
    merge_sort(arr,mid+1,high);
    merge(arr,low,mid,high);
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //Selection sort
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

    //Bubble sort
    for (int i=n-1;i>=n;i--){
        for(int j=0;j<=i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }

    //Insertion sort
    for(int i=0;i<=n-1;i++){
        int j=i;
        while(j>0 && arr[j]<arr[j-1]){
            int tempor=arr[j-1];
            arr[j-1]=arr[j];
            arr[j]=tempor;
            j--;
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }   
}
