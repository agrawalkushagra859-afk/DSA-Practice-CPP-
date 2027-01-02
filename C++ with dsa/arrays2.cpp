#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //two sum problem(always check to not add up the same index)

    //brute force
    //TC=O(n*n)
    int twosum,twosumcnt=0;
    cin>>twosum;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j) continue;
            if(twosum==arr[i]+arr[j]){
                cout<<"Yes Present";
                cout<<"Indices are"<<i<<"and"<<j;
                twosumcnt=1;
            }
        }
        if(twosumcnt==0) cout<<"Not found";
    }

    //better(**************use hashmap dont use inner loop as it will still result in TC of O(n*n)**********)
    //TC=O(n*logn)
    //.end() condition in if checks if the key exist and the iterator doesnt reached at the end of the map
    map<int,int> twosummap;
    for(int i=0;i<n;i++){
        twosummap[arr[i]]=i;
    }
    for(int i=0;i<n;i++){
        int needed=twosum-arr[i];
        if(twosummap.find(needed)!=twosummap.end() && twosummap[needed]!=i){
            cout << i << " " << twosummap[needed] << " are two indices which will yield the given sum";
        }
    }

    //optimal(use two pointer approach)
    //TC=O(n)+O(nlogn)
    int left=0,right=n-1;
    sort(arr,arr+n);
    while(left<right){
        int sum=arr[left]+arr[right];
        if(sum==twosum){
            cout<<"Yes";
            break;
        }
        else if(sum<twosum) left++;
        else right--;
    }

    //sort an array but it only contains 0,s 1,s and 2,s
    //brute force(use any sorting method)
    //TC=O(n*n)
     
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

    //better(keep three cnt for 0,1,2 and then in sorted array assign those)
    //TC=O(2n)
    int cnt0,cnt1,cnt2;
    for(int i=0;i<n;i++){
        if(arr[i]==0) cnt0++;
        else if(arr[i]==1) cnt1++;
        else cnt2++;
    }
    for(int i=0;i<cnt0;i++){
        arr[i]=0;
    }
    for(int i=0;i<cnt1;i++){
        arr[i]=1;
    }
    for(int i=0;i<cnt2;i++){
        arr[i]=2;
    }

    //optimal(*****************Dutch National Flag Algorithm***************)
    //TC=O(n)
    int low=0,mid=0,high=n-1;
    while(mid<high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }
    

    //Find an element that appears >n/2 times
    //TC=O(n*n)
    for(int i=0;i<n;i++){
        int cnt=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
            cnt++;
        }
        if(cnt>=n/2) cout<<arr[i];
    }

    //use hashing(map as array willnt allow us to search negative and big nos like 10^9 and result in much more SC whereas unordered map hasnt any of this problem)
    //TC=O(n) worst case=O(n*n)
    unordered_map<int,int> mapp;
    for(int i=0;i<n;i++){
        mapp[arr[i]]+=1;
    }
    for(auto it:mapp){
        if(it.second>n/2){
            cout<<it.first<<"is the element in array with >n/2 occurence";
        }
    }

    //Optimal(****************Moore's voting Algorithm**********)
    //TC=O(2N) SC=O(1)
    int el,cnt2=0;
    for(int i=0;i<n;i++){
        if(cnt==0){
            el=arr[i];
            cnt=1;
        }
        else if(el==arr[i]){
            cnt++;
        }
        else{
            cnt--;
        }
    }
    int cnt1=0;
    for(int i=0;i<n;i++){
        if(arr[i]==el) cnt1++;
    }
    if(cnt1>n/2) el;


    //Subarray with max sum

    //brute force TC=O(n*n*n)
    int subarrsum=INT_MIN;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            int currsum=0;
            for(int k=i;k<j;k++){
                currsum=currsum+arr[k];
                subarrsum=max(subarrsum,currsum);
            }
        }
    }
    cout<<subarrsum;

    //better TC=O(n*n)  SC=O(1)
    for(int i=0;i<n;i++){
        int currsum=0;
        for(int j=i;j<n;j++){
            currsum = currsum+arr[j];
            subarrsum=max(subarrsum,currsum);
        }
    }
    cout<<subarrsum;

    //Optimal(************Kadanes Algorithm**************)
    //TC=O(N) SC=O(1)
    int sum=INT_MIN;
    for(int i=0;i<n;i++){
        subarrsum+=arr[i];

        if(subarrsum<sum){
            subarrsum=sum;
        }

        if(sum<0) sum=0;

        if(subarrsum<0) subarrsum=0;//will include the empty subarray if all are negatives in an array 
    }
    cout<<subarrsum;

    
    //Best time to buy and sell stocks
    //TC=O(N)
    int mini=arr[0],profit=0;
    for(int i=0;i<n;i++){
        int cost=arr[i]-mini;
        profit=max(profit,cost);
        mini=min(arr[i],mini);
    }
    cout<<profit;


    //arrange the Positive and negative elements by sign
    //Ex:[+a,+b,+c,+d,-a,-a,-b,-c]=[+a,-a,+b,-b,+c,-c,+d,-d]

    //brute force(make two arrays positives and negatives and place every element to it)   
    //TC=O(n)+O(n/2) SC=O(n)
    //use list for variable size and if u use array use n/2 size but there indexing wont work for i loop 
    list<int> positives,negatives;
    for(int i=0;i<n;i++){
        if(arr[i]>0) positives.push_back(arr[i]);
        else negatives.push_back(arr[i]);
    }
    for(int i=0;i<n/2;i++){
        arr[2*i]=positives.front();
        positives.pop_front();
        arr[2*i+1]=negatives.front();
        negatives.pop_front();
    }

    //Optimal(put two pointers pos(even) and neg(odd) and traverse in array if pos found place at pos in ans array ang pos+2 similarly for neg)
    //TC=O(n),SC=O(n)
    int ans[n];
    int pos=0,neg=1;
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            ans[pos]=arr[i];
            pos+=2;
        }
        else{
            ans[neg]=arr[i];
            neg+=2;
        }
    }

    //but what if negatives and positives are not equal then WAP that adds the rest of nos at end in same order
    //TC=O(2N)
    int ps=positives.size();
    int ng=negatives.size();
    if(ps>ng){
        for(int i=0;i<ng;i++){
            arr[2*i]=positives.front();
            positives.pop_front();
            arr[2*i+1]=negatives.front();
            negatives.pop_front();
        }
        int index1=negatives.size()*2;
        for(int i=ng;i<ps;i++){
            arr[index1]=positives.front();
            positives.pop_front();
            index1++;
        }
    }
    else{
        for(int i=0;i<ps;i++){
            arr[2*i]=positives.front();
            positives.pop_front();
            arr[2*i+1]=negatives.front();
            negatives.pop_front();
        }
        int index=positives.size()*2;
        for(int i=ps;i<ng;i++){
            arr[index]=negatives.front();
            negatives.pop_front();
            index++;
        }
    }



    //next permutation

    //brute force(use recursion to produce all permutation and return the one whos just greater than the array permautation)
    //TC=O()

    //make a list and use the next_permutation() function
    list<int> nextpermutation={1,2,0,0,5,6};
    next_permutation(nextpermutation.begin(),nextpermutation.end());
    
    //optimal
    //TC=O(3n)
    int index=-1;
    for(int i=n/2;i>=0;i--){
        if(arr[i]<arr[i+1]){
            index=i;
            break;
        }
    }
    if(index==-1) reverse(arr,arr+n);
    for(int i=n-2;i>index;i--){
        if(arr[i]>arr[index]){
            swap(arr[i],arr[index]);
            break;
        }
    }




    //Leaders in array(find the elements which have all small elements in right)

    //brute force TC=O(n*n)
    for(int i=0;i<n;i++){
        int rightcnt=0;
        for(int j=i+1;j<n;j++){
            if(arr[i]<arr[j]){
                rightcnt+=1;
                break;
            }
        }
        if(rightcnt==0) cout<<arr[i]<<endl;
    }
    
    //optimal TC=O(N) SC=O(N) but SC is only for returning answer
    vector<int> answer;
    int maxi=INT_MIN;
    for(int i=n;i>0;i--){
        if(arr[i]>maxi){
            answer.push_back(arr[i]);
        }
        maxi=max(maxi,arr[i]);
    }



    //Longest consecutive sequence(an array contains consecutive numbers till which number, no need it to be next to others, the elements must be in array)
    //Brute force TC=O()

    //Brute force TC=O(n*n)
    vector<int> longestconsecutivesequesnce;
    int longest=-1;
    for(int i=0;i<n;i++){
        int x=longestconsecutivesequesnce[i];
        int cnt=1;
        while(ls(longestconsecutivesequesnce,x+1)==true){
            x=x+1;
            cnt=cnt+1;
        }
        longest=max(longest,cnt);
    }

    //Better TC=O(nlogn)
    sort(arr, arr + n);
    int longest2 = 0, longestcnt2 = 0, last_smaller = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] - 1 == last_smaller) {
            longestcnt2++;
            last_smaller = arr[i];
        } 
        else if (arr[i] != last_smaller) {
            longestcnt2 = 1;
            last_smaller = arr[i];
        }
        longest2 = max(longest2, longestcnt2);
    }


    //Optimal  TC=O(3N)  SC=O(N)
    cnt=0;
    int x=0;
    int longest3=1;
    unordered_set<int> st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);
    }
    for(auto it:st){
        if(st.find(it-1)==st.end()){
            int cnt=1;
            int x=it;
            while(st.find(x+1)!=st.end()){
                x=x+1;
                cnt=cnt+1;
            }
            longest=max(longest,cnt);
        }
    }

    //count the subarray with sum k
    //brute force TC=O(n*n) SC=O(1)
    int k;
    cin>>k;
    cnt=0;
    for(int i=0;i<n;i++){
        sum=0;
        for(int j=i;j<n;j++){
            sum+=arr[j];
            if(sum==k){
                cnt++;
            }
        }
    }
    cout<<cnt;

    //optimal(Use concept of prefix sum)
    //TC=O(n*logn)  SC=O(n)
    int presum=0;
    cnt=0;
    unordered_map<int,int> mpp;
    mpp[0]=1;
    for(int i=0;i<n;i++){
        presum+=arr[i];
        int remove=presum-k;
        cnt+=mpp[remove];
        mpp[presum]+=1;
    }
        

    //Write a code to find the element in an array that appears >n/3 times

    //brute force(use two loops and keep a counter)
    //TC=O(n*n) 
    vector <int> findele;
    cnt=0;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if (arr[i]==arr[j]){
                cnt++;
            }
            if (cnt>n/3 && find(findele.begin(), findele.end(), arr[i])==findele.end()){
                findele.push_back(arr[i]);
                cout<<arr[i];
                break;
            }
        }
        cnt=0;
    }

    //better(use hash map)
    //TC=O(n) SC=O(N)
    findele.clear();
    unordered_map<int,int> umpp;
    for(int i=0;i<n;i++){
        umpp[arr[i]]++;
        if(umpp[arr[i]]>n/3 && find(findele.begin(), findele.end(), arr[i])==findele.end()){
            findele.push_back(arr[i]);
            cout<<arr[i];
        }
    }

    //optimal
    //just a extended thought for >n/2 element
    //TC=O(N) SC=O(1)
    cnt1=0,cnt2=0;
    int el1=INT_MIN,el2=INT_MIN;
    for(int i=0;i<n;i++){
        if(cnt1==0 && el2!=arr[i]){
            cnt1=1;
            el1=arr[i];
        }
        else if(cnt2==0 && el1!=arr[i]){
            cnt2=1;
            el2=arr[i];
        }
        else if(arr[i]==el1) cnt1++;
        else if(arr[i]==el2) cnt2++;
        else{
            cnt1--,cnt2--;
        } 
    }
    findele.clear();
    cnt1 = 0, cnt2 = 0;
    // Count actual occurrences of the two candidates
    for (int i = 0; i < n; i++) {
        if (arr[i] == el1) cnt1++;
        else if (arr[i] == el2) cnt2++;
    }
    // Check if they strictly exceed n / 3
    if (cnt1 > n / 3) {
        findele.push_back(el1);
        cout << el1;
    }
    if (cnt2 > n / 3) {
        findele.push_back(el2);
        cout << el2;
    }

    //Three sum(find the triplet in a give array such that all the elements sum upto zero conditions are no repeating element in triplet and no repeating triplet)
    
    //Brute force(try all triplets by running 3 loops)
    //TC=O(n*n*n)*log(no. of unique triplets)
    set<vector<int>> sum3;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                if(arr[i]+arr[j]+arr[k]==0){
                    vector<int> tempvector={arr[i],arr[j],arr[k]};
                    sort(tempvector.begin(),tempvector.end());
                    sum3.insert(tempvector);
                }
            }
        }
    }
    for(auto it:sum3){
        for (int num : it) {
        cout << num << " ";
    }
    cout << endl;
    }

    //Think arr[k]=-(arr[i]+arr[j]) and use hash to store arr[k] and iterate to find it
    //TC=O(n*n)*log(number of unique triplet)
    //SC=O(N)+O(no. of unique triplet)*2
    set<vector<int>> ANS;
    for(int i=0;i<n;i++){
        set <int> HASHSET;
        for(int j=i+1;j<n;j++){
            int third=-(arr[i]+arr[j]);
            if(HASHSET.find(third)!=HASHSET.end()){
                vector<int> tempvector={arr[i],arr[j],third};
                sort(tempvector.begin(),tempvector.end());
                ANS.insert(tempvector);    
            }
            HASHSET.insert(arr[j]);
        }
    }

    //optimal(3 pointer approach)
    //TC=O(nlogn)+O(n*n) SC=O(no. of unique triplets)
    vector<vector<int>> sum3ans;
    sort(arr,arr+n);
    for(int i=0;i<n;i++){
        if( i>0 && arr[i]==arr[i-1]) continue;
        int j=i+1;
        int k=n-1;
        while(j<k){
            int sum=arr[i]+arr[j]+arr[k];
            if(sum<0){
                j++;
            }
            else if(sum>0){
                k--;
            }
            else{
                vector<int> temp={arr[i],arr[j],arr[k]};
                sum3ans.push_back(temp);
                j++;
                k--;
                while(j<k && arr[j]==arr[j-1]) j++;
                while(j<k && arr[k]==arr[k+1]) k--;
                
            }
        }
    }

}
