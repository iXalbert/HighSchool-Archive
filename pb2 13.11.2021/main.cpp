#include <iostream>
#include <fstream>
///Din fișierul vector.in se citesc mai multe numere naturale. Să se afișeze pe ecran
///numerele din șir ordonate crescător după suma cifrelor numărului.
///Se vor scrie funcții pentru:
///crearea vectorului
///suma cifrelor numărului
///ordonarea șirului
///afișarea șirului
using namespace std;
int n,v[101];
ifstream f("vector.in");
void citire()
{
    int x,k=0;
    f>>n;
    while(f>>x)
    {
        k++;
        v[k]=x;
    }
}
int sc(int &x)
{
    int s=0;
    while(x!=0)
    {
        s=s+x%10;
        x=x/10;
    }
    return s;
}
void ordonare(int &x,int &y)
{
    int aux;
    aux=x;
    x=y;
    y=aux;
}
void afisare()
{
    int i;
    for(i=1;i<=n;i++)
        cout<<v[i]<<" ";
        cout<<endl;
}
int main()
{
    int i,n,v[101],j;
    citire();
    afisare();
    for(i=1;i<=n-1;i++)
    {
    for(i=1;i<=n-1;i++)
    for(j=i+1;j<=n;j++)
    if(sc(v[i])>sc(v[j]))
    ordonare(v[i],v[j]);
    }
    afisare();
    return 0;
}
