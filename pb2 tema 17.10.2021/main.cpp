#include <iostream>
///Se citesc două numere întregi x și y. Să se afișeze numărul care
///are cel mai mare număr de divizori.
using namespace std;
int nr_div(int a)
{
    int nr=0,i;
    for(i=1;i<=a;i++)
        if(a%i==0)
        nr++;
    return nr;
}
int main()
{
    int x,y;
    cout<<"x="; cin>>x;
    cout<<"y="; cin>>y;
    if(nr_div(x)>nr_div(y))
        cout<<"numărul care are cel mai mare număr de divizori este "<<x;
    else
    if(nr_div(x)<nr_div(y))
        cout<<"numărul care are cel mai mare număr de divizori este "<<y;
    else
    if(nr_div(x)==nr_div(y))
        cout<<"numărul de divisori este egal";
    return 0;
}
