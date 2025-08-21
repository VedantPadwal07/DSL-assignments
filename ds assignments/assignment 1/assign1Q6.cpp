#include<iostream>
using namespace std;

struct time
{
    int hours;
    int minutes;
    int seconds;
};

int main()
{
    struct time startTime;
    cout<<"Enter Start Time:"<<endl;
    cout<<"Enter hours:";
    cin>>startTime.hours;
    cout<<"Enter minutes:";
    cin>>startTime.minutes;
    cout<<"Enter seconds:";
    cin>>startTime.seconds;

    

    struct time endTime;
    cout<<endl<<"Enter End Time:"<<endl;
    cout<<"Enter hours:";
    cin>>endTime.hours;
    cout<<"Enter minutes:";
    cin>>endTime.minutes;
    cout<<"Enter seconds:";
    cin>>endTime.seconds;

    cout<<endl<<"Start Time: "<<startTime.hours<<" : "<<startTime.minutes<<" : "<<startTime.seconds<<endl;
    cout<<"End Time: "<<endTime.hours<<" : "<<endTime.minutes<<" : "<<endTime.seconds<<endl;

    cout<<endl<<"Difference: "<<startTime.hours-endTime.hours<<" : "<<startTime.minutes-endTime.minutes<<" : "<<startTime.seconds-endTime.seconds<<endl;
    return 0;
}
