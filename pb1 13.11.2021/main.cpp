#include <iostream>
///Scrieţi un program ce conține definiția completă a subprogramului C++ multiplu care
///are 3 parametri: v, prin care primeşte un tablou unidimensional cu maximum 100 de
///numere naturale mai mici decât 1000, n, numărul efectiv de elemente ale tabloului
///şi k, un număr natural. Subprogramul returnează numărul de elemente din tablou care
///sunt multipli ai numărului k şi au ultima cifră egală cu k.
using namespace std;
void citire(int v[],int n)
{
    int i;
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
int numar(int v[],int n,int k)
{
    int i,nr=0;
    for(i=1;i<=n;i++)
     if(v[i]%k==0 && v[i]%10==k)
     nr++;
     return nr;
}
int main()
{
    int i,k,nr=0,n,v[100];
    cout<<"n="; cin>>n;
    cout<<"k="; cin>>k;
    citire(v,n);
    afisare(v,n);
    numar(v,n,k);
    cout<<nr;
    return 0;
}
