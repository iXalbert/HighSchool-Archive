#include <iostream>
///Se citeste un numar natural n sa se verifice daca e prim si daca e prim sa se verifice daca e palindrom
using namespace std;

int main()
{
    int ok,i,inv=0,x,c,n;
    cout<<"n=";
    cin>>n;
    ok=1;
    for(i=2;i<=n/2;i++)
    if(n%i==0)
    ok=0;
    if(ok==1)
        cout<<"numarul e prim"<<endl;
    else
        cout<<"numarul nu e prim"<<endl;
    if(ok==1 && n>1)
    {
        inv=0;
        x=n;
        while(x!=0)
    {
         c=x%10;
        inv=inv*10+c;
        x=x/10;
    }
    if(inv==n);
    cout<<"Numarul e palindrom";
    }
    return 0;
}
