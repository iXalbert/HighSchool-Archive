#include <iostream>
#include <fstream>
///se citeste din fiserul vineri.in sa se
///afiseze pe ecran toate palindroamele prime din sir
using namespace std;
ifstream f("vineri.in");
int invers(int x)
{
    int inv=0,c;
    while(x!=0)
    {
        c=x%10;
        inv=inv*10+c;
        x=x/10;
    }
    return inv;
}
int prim(int x)
{
    int i,ok=1;
    for(i=2;i<=x/2;i++)
       if(x%i==0 && x>1)
       ok=0;
    return ok;
}
int main()
{
    int n,x,i;
    f>>n;
    for(i=1;i<=n;i++)
    {
        f>>x;
        if(invers(x)==x)
        if(prim(x)==1)
            cout<<x<<" ";
    }
    return 0;
}
