#include <iostream>
///Să se scrie o funcție C++ recursivă care să returneze suma cifrelor unui număr
///natural transmis ca parametru.
using namespace std;
int sumacifre(int n)
{
    if(n==0)
        return 0;
    else
        return sumacifre(n/10)+n%10;
}
int main()
{
    int n;
    cout<<"n="; cin>>n;
    cout<<sumacifre(n);
    return 0;
}
