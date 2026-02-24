#include <iostream>
///Să se scrie o funcție C++ care are ca parametri două numere naturale n și m și o
///matrice A(n,m) avȃnd elemente numere întregi și returnează numărul de elemente
///„șa” din matrice. Un element A(i,j) din matrice se numește element „șa” dacă este
///maximul de pe coloana j si minimul de pe linia i sau invers.
using namespace std;
int a[101][101],m,n;
void citire()
{
    int i,j;
    cout<<"n="; cin>>n;
    cout<<"m="; cin>>m;
    for(i=1;i<=n;i++)
        for(j=1;j<=m;j++)
    {
        cout<<"a["<<i<<"]["<<j<<"]=";
        cin>>a[i][j];
    }
}
void afisare()
{
    int i,j;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=m;j++)
            cout<<a[i][j]<<" ";
        cout<<endl;
    }
    cout<<endl;
}
int maxim_linie(int i)
{
    int j,max=-999;
    for(j=1;j<=m;j++)
        if(a[i][j]>max)
            max=a[i][j];
    return max;
}
int minim_linie(int i)
{
    int j,min=999;
    for(j=1;j<=m;j++)
        if(a[i][j]<min)
        min=a[i][j];
    return min;
}
int maxim_coloana(int j)
{
    int i,max=-999;
    for(i=1;i<=n;i++)
        if(a[i][j]>max)
        max=a[i][j];
    return max;
}
int minim_coloana(int j)
{
    int i,min=999;
    for(i=1;i<=n;i++)
        if(a[i][j]<min)
        min=a[i][j];
    return min;
}
int main()
{
    int i,j;
    citire();
    afisare();
    for(i=1;i<=n;i++)
    for(j=1;j<=m;j++)
    {
    if(a[i][j]==minim_coloana(j) && a[i][j]==maxim_linie(i))
        cout<<a[i][j];
    if(a[i][j]==maxim_coloana(j) && a[i][j]==minim_linie(i))
        cout<<a[i][j];
    }
    return 0;
}
