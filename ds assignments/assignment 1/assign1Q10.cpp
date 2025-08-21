#include<iostream>
using namespace std;
int main()
{
    int day;
    cout<<"Number of day: ";
    cin>>day;
    int N;
    cout<<"Enter Number of Plate: ";
    cin>>N;
    int arr[N];
    cout<<"Enter Plate Number: ";
    for(int i=0;i<N;i++)
    {
        cin>>arr[i];
    }
    int fine=0;
    if(N%2==0)
    {
        for(int i=0;i<N;i++)
        {
            if(arr[i]%2!=0)
            {
                fine+=250;
            }
        }
    }
    else 
    {
        for(int i=0;i<N;i++)
        {
            if(arr[i]%2==0)
            {
                fine+=250;
            }
        }
    }
    cout<<"Total Fine: "<<fine<<"rs "<<endl;
    return 0;
}
