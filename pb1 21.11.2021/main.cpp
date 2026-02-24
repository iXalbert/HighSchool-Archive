#include <iostream>
///Afișați pe ecran, una sub alta, perechile de elemente alăturate din vector, care au același număr
///de cifre, iar prima cifră a unui număr este egală cu ultima cifră a celuilalt
using namespace std;
void citire(int v[],int &n)
{
    int i;
    cout<<"n=";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        cout<<"v["<<i<<"]=";
        cin>>v[i];
    }
}
void afisare(int v[],int n)
{
    int i;
    for(i=1;i<=n;i++)
        cout<<v[i]<<" ";
    cout<<endl;
}
int numar_cifre(int x,int nr)
{
    int c;
    nr=0;
    while(x!=0)
    {
        c=x%10;
        nr++;
        x=x/10;
    }
    return nr;
}
int prima_cifra(int x)
{
    int a;
    a=x;
    while(a>10)
        a=a/10;
    return a;
}
int ultima_cifra(int x)
{
    int b;
    b=x;
    b=x%10;
    return b;
}
int pereche(int v[],int n)
{
    int i,j,nr;
    for(i=1;i<=n-1;i++)
    for(j=i+1;j<=n;j++)
    if(numar_cifre(v[i],nr)==numar_cifre(v[j],nr))
    if(prima_cifra(v[i])==ultima_cifra(v[j]) || ultima_cifra(v[i])==prima_cifra(v[j]))
    cout<<"("<<v[i]<<","<<v[j]<<")"<<endl;
}
int main()
{
    int v[100],n;
    citire(v,n);
    afisare(v,n);
    pereche(v,n);
    return 0;
}
