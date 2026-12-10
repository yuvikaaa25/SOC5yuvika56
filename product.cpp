#include<iostream>
#include<string>
using namespace std;

class Product
{
    public:
    int productId;
    string productName;
    float price;
    int monthlySales[12];

void accept()
{
    cout<<"Enter Product Id:";
    cin>>productId;
    cout<<"Enter Product Name:";
    cin>>productName;
    cout<<"Enter Product Price:";
    cin>>price;
    cout<<"Enter sales for 12 months:";
    for(int i=0;i<12;i++)
    {
        cout<<"Month "<<i+1<<":";
        cin>>monthlySales[i];
    }
}
int TotalQty()
{
    int total=0;
    for(int i=0;i<12;i++)
    {
        total=total+monthlySales[i];
    }
    return total;
}

float TotalBill()
{
    return TotalQty()*price;
}

void Display()
{
    cout<<"\nProduct Id:"<<productId;
    cout<<"\nproduct Name:"<<productName;
    cout<<"\nProduct Price:"<<price;
    cout<<"\nTotal Quantity:"<<TotalQty();
    cout<<"\nTotal Bill:"<<TotalBill()<<endl;
}
};

int main()
{
    Product p;
    p.accept();
    p.Display();
    return 0;
}
