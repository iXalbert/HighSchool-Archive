#include <iostream>
///Se citește un șir de n numere întregi. Să se afișeze toate
///numerele prime din șir care au suma cifrelor un număr par.
using namespace std;
int prim(int y)
{
    int ok,i;
    ok=1;
    for(i=2;i<=y/2;i++)
    if(y%i==0)
    ok=0;
    return ok;
}
int sc(int x)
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
    int n,i,v[101];
    cout<<"n="; cin>>n;
    for(i=1;i<=n;i++)
        {
        cout<<"v["<<i<<"]=";
        cin>>v[i];
        }
    for(i=1;i<=n;i++)
    {
        if(prim(v[i])==1 && v[i]>1)
        if(sc(v[i])%2==0)
            cout<<v[i]<<" ";
    }
    return 0;
}
