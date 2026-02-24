#include <iostream>
///Să se scrie o funcție C++ recursivă care să returneze produsul cifrelor impare ale
///unui număr natural transmis ca parametru.
using namespace std;
int rcs(int n)
{
    if(n==0)
    return 1;
    else
    {
        if(n%2==1)
            return n%10*rcs(n/10);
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
