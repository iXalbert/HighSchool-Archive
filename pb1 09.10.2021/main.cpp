#include <iostream>
#include <fstream>
///Fișierul text date.in conține un număr neprecizat de numere naturale, separate prin spații.
///Scrieți un singur program care rezolvă următoarele cerințe (pentru fiecare cerință de mai jos,
///pentru a obține punctaj maxim, trebuie să parcurgeți o singură dată vectorul):
///1. Memorați valorile din fișier într-un vector.
///2. Afișați pe ecran numărul n al elementelor vectorului, precum și numărul de valori pare și
///numărul valorilor impare din vector.
///3. Afișați în fișierul date.out cel mai mare divizor comun dintre primul și ultimul element din vector.
///4. Inserați după fiecare valoare 0 din tablou valoarea 100 și afișați apoi tabloul.
///5.Afișați în fișierul date.out numerele din vector care sunt divizibile cu cel mai mic element din vector.
using namespace std;

int main()
{
    int v[11],i,n=0,nr1=0,nr2=0,min=999999,x,a,j;
    ifstream f("date.in");
    ofstream g("date.out");
    while(f>>x)
    {
        n++;
        v[n]=x;
        if(v[n]%2==0)
        nr1++;
    else
        nr2++;
        if(v[n]<min)
        min=v[n];
    }
    cout<<endl<<"Numarul de valori pare este "<<nr1<<" si numarul de valori impare este "<<nr2<<endl;
    while(v[1]!=v[n])
    if(v[1]>v[n])
            v[1]=v[1]-v[n];
    else
            v[n]=v[n]-v[1];
    g<<"cel mai mare divizor comun dintre primul și ultimul element din vector este "<<v[1]<<endl;
    for(i=1;i<=n;i++)
        if(v[i]==0)
    {
         n++;
         for(j=n;j>i;j--)
            v[j]=v[j-1];
         v[i]=100;
    }
    for(i=1;i<=n;i++)
        g<<v[i]<<" ";
    g<<endl;
    for(i=1;i<=n;i++)
        if(v[i]%min==0)
        g<<v[i]<<" ";
    g<<endl;
    f.close();
    g.close();
    return 0;
}
