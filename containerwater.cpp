#include<iostream>
#include<vector>
using namespace std;
int mostWater(vector<int>&heights){
int mostwater=0; int currwater=0;int n=heights.size();
for(int i=0;i<n;i++){
    for(int j=1;j<n;j++){
       int width=j-i;
       int height=min(heights[i],heights[j]);
      currwater=width*height;
        mostwater=max(mostwater,currwater);
    }
}
return mostwater;
}
int main(){
   
vector<int>heights{1,8,6,2,5,4,8,3,7};
int ans=mostWater(heights);
cout<<ans<<endl;
}