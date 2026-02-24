#include <iostream>
///Scrieți definiția completă a subprogramului P care primeşte prin intermediul
///parametrului n un număr natural nenul (n≤100), iar prin intermediul parametrului v un tablou
///unidimensional cu n componente întregi, de maximum opt cifre fiecare.
///Subprogramul furnizează prin intermediul parametrului mini valoarea minimă din tabloul v,
///prin intermediul parametrului maxi valoarea maximă din x, iar prin intermediul
///parametrului sum suma elementelor prime din tabloul v.
using namespace std;
int v[101],i,n;
void citire()
{
    cout<<"n="; cin>>n;
    for(i=1;i<=n;i++)
    {
        cout<<"v["<<i<<"]=";
        cin>>v[i];
    }
}
void afisare()
{
    for(i=1;i<=n;i++)
        cout<<v[i]<<" ";
    cout<<endl;
}
void mini(int n,int &min)
{
    min=9999999;
    for(i=1;i<=n;i++)
        if(v[i]<min)
        min=v[i];
}
void maxi(int n,int &max)
{
    max=-999999;
    for(i=1;i<=n;i++)
        if(v[i]>max)
        max=v[i];
}
void sum(int n,int &s)
{
    int ok,j;
    s=0;
    for(i=1;i<=n;i++)
    {
        ok=1;
        for(j=2;j<=v[i]/2;j++)
            if(v[i]%j==0)
            ok=0;
        if(ok==1 && v[i]>1)
            s=s+v[i];
    }
}
int main()
{
    int min,max,s;
    citire();
    afisare();
    mini(n,min);
    cout<<"Valoarea minima este "<<min<<endl;
    maxi(n,max);
    cout<<"Valoarea maxima este "<<max<<endl;
    sum(n,s);
    cout<<"Suma numerelor prime este "<<s<<endl;
    return 0;
}
