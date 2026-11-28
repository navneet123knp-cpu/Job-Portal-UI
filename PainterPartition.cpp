#include<iostream>
using namespace std;
bool isPossible(int arr[],int n,int p,int mid){
    int painters=1;int time =0;
    for(int i=0;i<n;i++){
        if(arr[i]>mid) return false;
        if(time+arr[i]<=mid){
            time+=arr[i];
        }
        else{
            painters++;
           
            time=arr[i];
        }
    }
    return painters<=p;
}
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cout<<"Enter " <<(i+1)<<" element:";
    cin>>arr[i];
}
    int p;
    cout<<"Enter no. of painters:";
    cin>>p;
    int ans=0;int st=0;
     st=max(st,arr[n-1]);
    int end = 0;
    for (int i = 0; i < n; ++i) end += arr[i];
    while(st<end){
        int mid=st +(end-st)/2;
        if(isPossible(arr,n,p,mid)){
       ans=mid;
       end=mid-1; 
    }
    else{
        st=mid+1;
        }
    }
    cout<<"Minimum time required to paint all boards is: "<<ans<<endl;
}

