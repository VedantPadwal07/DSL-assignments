#include<iostream>
using namespace std;

struct product
{
    string name;
    float price;
    int quantity;
};

int main()
{
    struct product Product;
    cout<<"Enter Product Name: ";
    cin>>Product.name;
    cout<<"Enter Price: ";
    cin>>Product.price;
    cout<<"Enter Quantity: ";
    cin>>Product.quantity;

    cout<<endl<<"Product Name: "<<Product.name<<endl;
    cout<<"Price: "<<Product.price<<"rs"<<endl;
    cout<<"Quantity: "<<Product.quantity<<endl;
    cout<<"Total: "<<Product.price*Product.quantity<<"rs"<<endl;
    return 0;
}
