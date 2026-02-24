#include <iostream>
///Să se scrie o funcție C++ recursivă care să returneze numărul de cifre egale cu zero
///ale unui număr natural transmis ca parametru.
using namespace std;
int rcs(int n)
{
    if(n==0)
        return 0;
        else
        {
        if(n%10==0)
        return 1+rcs(n/10);
        else
        return rcs(n/10);
        }
}
int main()
{
    int n;
    cout<<"n="; cin>>n;
    cout<<rcs(n);
    return 0;
}
