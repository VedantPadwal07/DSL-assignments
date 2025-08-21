#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int count(vector<int>arr,int n){
    int count=1;
    sort(arr.begin(),arr.end());
    for(int i=0;i<n-1;i++){
        if(arr[i]!=arr[i+1]){
            count++;
        } }
    if(n==0)
        return 0;
    else
        return count;
}
int main() {
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int ans = count(arr,n);
    cout<<ans;
    return 0;
}
