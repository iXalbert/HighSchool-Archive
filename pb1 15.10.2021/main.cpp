#include <iostream>
///se citesc 2 nr a,b sa se afiseze nr
///care are s cif mai mare
using namespace std;

int suma(int x)
{
    int s=0;
    while(x!=0)
    {
        s=s+x%10;
        x=x/10;
    }
    return s;
}
int main()
{
    int a,b;
    cout<<"a="; cin>>a;
    cout<<"b="; cin>>b;
    cout<<suma(a)<<endl;
    cout<<a;
    return 0;
}
