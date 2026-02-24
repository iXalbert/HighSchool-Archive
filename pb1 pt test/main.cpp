#include <iostream>
///Se citesc de la tastatura un numar natural n si apoi n numere naturale. Afisati, in ordine
///crescatoare cele mai mari doua numere cu exact 3 cifre care nu apar printre numerele citite.
///Daca nu exista doua astfel de numere sa se afiseze mesajul NU EXISTA.
using namespace std;

int main()
{
    int v[101],i,n,x=999,a=0,b=0;
    cout<<"n="; cin>>n;
    for(i=1;i<=n;i++)
    {
        cout<<"v["<<i<<"]=";
        cin>>v[i];
    }
    for(i=1;i<=n;i++)
        cout<<v[i]<<" ";
    cout<<endl;
    for(i=1;i<=n;i++)
    {
    while(a*b==0 && x>99)
        {
        if(v[i]!=x)
        if(b==0)
        b=x;
        else
        a=x;
        x--;
        }
        x=999;
    }
    if(a*b!=0)
    cout<<b<<" "<<a;
    else
    cout<<"Nu există";
    return 0;
}
