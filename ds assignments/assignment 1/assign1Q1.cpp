#include <iostream>
using namespace std;
int main() {
    int N;
    cin>>N;
    int arr[N];
    
    for(int i=0;i<N;i++)
    {
        cin>>arr[i];
    }
    int min=arr[0],max=arr[0];
    for(int i=0;i<N;i++)
    {
        if(min>arr[i])
        {
            min=arr[i];
        }
        if(max<arr[i])
        {
            max=arr[i];
        }
    }
    int sum= min + max;
    cout<<sum<<endl;

    return 0;
}
