#include <iostream>
#include <fstream>
///se citeste un sir de n (n<=20) nr intregi din fisierul vector.in.
///sa se afiseze pe ecran vectorul obtinut
///a) prin eliminarea tuturor palindroamelor cu suma c max din sir
///b) sa se afiseze numarul format din prima cifra a fiecarui numar din sir
using namespace std;
int palindrom (int x)
{
    int inv=0;
    while(x!=0)
    {
        inv=inv*10+x%10;
        x=x/10;
    }
        return inv;
}
int sc_max(int a)
{
    int s;
    s=0;
    while(a!=0)
    {
        s=s+a%10;
        a=a/10;
    }
    return s;
}
int pc(int b)
{
    int c;
    while(b>10)
        b=b/10;
    c=b%10;
    return c;
}
int main()
{
    int i,max=-1,j,d=0,n,v[20];
    ifstream f("vector.in");
    f>>n;
    for(i=1;i<=n;i++)
        f>>v[i];
    for(i=1;i<=n;i++)
          if(palindrom(v[i])==v[i] && sc_max(v[i])>max )
                max=sc_max(v[i]);
    for(i=1;i<=n;i++)
    {
        if(palindrom(v[i])==v[i] && sc_max(v[i])==max )
        {
                for(j=i;j<n;j++)
                    v[j]=v[j+1];
                n--;
                i--;
        }
    }
    for(i=1;i<=n;i++)
    cout<<v[i]<<" ";
    cout<<endl;
    for(i=1;i<=n;i++)
        d=d*10+pc(v[i]);
    cout<<"numarul format din prima cifra a fiecarui numar este "<<d;
    return 0;
}
