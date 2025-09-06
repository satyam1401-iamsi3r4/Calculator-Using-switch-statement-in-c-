// Switch statement calculator
#include <iostream>
using namespace std;
int main()
{
    int a,b;
    char op;

    cout<<"Choose What do you want to do + - * /"<<endl;
    cin>>op;
    cout<<"Enter the value of a: "<<endl;
    cin>>a;
    cout<<"Enter the value of b: "<<endl;
    cin>>b;

    switch (op)
    {
        case '+':cout<<"a + b = "<<(a+b)<<endl;
        break;
        case '-':cout<<"a - b = "<<(a-b)<<endl;
        break;
        case '*':cout<<"a * b = "<<(a*b)<<endl;
        break;
        case '/':cout<<"a / b = "<<(a/b)<<endl;
        break;
        default:cout<<"Invalid Operation"<<endl;
        break;
    }
    return 0;
}