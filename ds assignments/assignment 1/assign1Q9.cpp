#include<iostream>
using namespace std;

struct measurement
{
    int inches;
    float feet;
};

int main()
{
    struct measurement Measurement1;
    cout<<"Enter measurement 1: "<<endl;
    cout<<"Enter how many inches: ";
    cin>>Measurement1.inches;
    cout<<"Enter how many feet: ";
    cin>>Measurement1.feet;

    cout<<endl;
    struct measurement Measurement2;
    cout<<"Enter measurement 2: "<<endl;
    cout<<"Enter how many inches: ";
    cin>>Measurement2.inches;
    cout<<"Enter how many feet: ";
    cin>>Measurement2.feet;

    cout<<endl<<"---Total Measurement---"<<endl;
    cout<<Measurement1.inches+Measurement2.inches<<" inches  "<<Measurement1.feet+Measurement2.feet<<" feet "<<endl;
    
    
    return 0;
}
