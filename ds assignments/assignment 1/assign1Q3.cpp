#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int arr[n];
    int arrsum=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        arrsum+=arr[i];
    }
    int sum=0;
    for(int i=1;i<=n+1;i++){
        sum+=i;
    }
    cout<<sum-arrsum<<endl;
return 0 ;
}
