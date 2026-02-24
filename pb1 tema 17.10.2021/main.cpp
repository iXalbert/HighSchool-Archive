#include <iostream>
///Se citesc trei numere naturale x,y,z. Să se afișeze, folosind un subprogram,
///pe câte un rând toți termenii șirului lui Fibonacci mai mici sau egali
///cu numerele x respectiv y respectiv z.
using namespace std;
int fibo(int a)
{
    int f1,f2,f3;
    f1=1;
    f2=1;
    f3=f1+f2;
    cout<<f1<<" ";
    cout<<f2<<" ";
    cout<<f3<<" ";
    while(f3<=a)
    {
        f1=f2;
        f2=f3;
        cout<<f3<<" ";
        f3=f1+f2;
    }
    cout<<endl;
    return f3;
}
int main()
{
    int x,y,z;
    cout<<"x="; cin>>x;
    cout<<"y="; cin>>y;
    cout<<"z="; cin>>z;
    cout<<fibo(x)<<endl;
    cout<<fibo(y)<<endl;
    cout<<fibo(z)<<endl;
    return 0;
}
