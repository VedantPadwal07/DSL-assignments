#include<iostream>
using namespace std;

struct party
{
    string name;
    int price;
    int quantity;
};
int main()
{
    int C;
    cout<<"Enter Number of Person: ";
    cin>>C;
    int N;
    cout<<"Enter Number of Party Items: ";
    cin>>N;
    cout<<endl;
    struct party CalExpense[N];
    for(int i=0;i<N;i++)
    {
        cout<<"Enter Name: ";
        cin>>CalExpense[i].name;
        cout<<"Enter Price: ";
        cin>>CalExpense[i].price;
        cout<<"Enter Quantity: ";
        cin>>CalExpense[i].quantity;
        cout<<endl;
    }
    int totalExpense=0;
    for(int i=0;i<N;i++)
    {
        totalExpense+=CalExpense[i].price*CalExpense[i].quantity;
    }
    cout<<"Total Expense: "<<totalExpense<<"rs"<<endl;
    cout<<"Amt per person: "<<totalExpense/C<<" rs"<<endl;
    return 0;
}
