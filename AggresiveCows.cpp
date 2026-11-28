#include<iostream>
#include<algorithm>
using namespace std;
bool isPossible(int arr[],int n,int c,int mid){
    int cows=1;int lastpos=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]-lastpos>=mid){
            cows++;
            lastpos=arr[i];
        }
        if(cows==c) return true;
    }
    return false;
}
int AggresiveCows(int arr[],int n,int c){
    sort(arr, arr+n);
    int st=1; int end=arr[n-1]-arr[0];
    int ans=0;
    while(st<=end){
    int mid=st+(end-st)/2;
     if(isPossible(arr,n,c,mid)){
        st=mid+1;
        ans=mid;
     }
     else{
        end=mid-1;
     }

    }
    return ans;
}
int main(){
    int n=5;
    int arr[5]={1,2,8,4,9};
    int c=3;
    cout<<"Largest minimum distance is: "<<endl;
    cout<<AggresiveCows(arr,n,c)<<endl;
}

