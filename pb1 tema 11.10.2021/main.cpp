#include <iostream>
///Se citeste o matrice cu n linii si m coloane, (n<=100) cu elemente numere naturale din intervalul [0,1000].
///a) Afisati suma maxima care se poate obtine de pe o coloana a matricii si indicele
///coloanei pe care s-a obtinut. Daca sunt mai multe coloane cu aceeasi suma maxima,
///atunci se va considera ultima dintre ele.
///b) Stergeti din matrice coloana care are suma elementelor maxima si afisati matricea
///rezultata. Daca sunt mai multe coloane cu aceeasi suma maxima, atunci se vor sterge toate.
using namespace std;

int main()
{
    int a[101][101],i,j,n,m,s=0,max=-9999,x;
    cout<<"n="; cin>>n;
    cout<<"m="; cin>>m;
    for(i=1;i<=n;i++)
        for(j=1;j<=m;j++)
        {
            cout<<"a["<<i<<"]["<<j<<"]=";
            cin>>a[i][j];
        }
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=m;j++)
        cout<<a[i][j]<<" ";
        cout<<endl;
    }
    for(j=1;j<=m;j++)
    {
        s=0;
        x=j;
        for(i=1;i<=n;i++)
            s=s+a[i][j];
            cout<<s<<endl;
        if(s>max)
        {
            max=s;
            x=j;
        }
    }
    cout<<"Pe coloana "<<x<<" se gaseste cea mai mare suma "<<max<<endl;
    for(j=1;j<=m;j++)
    {
        s=0;
        x=j;
        for(i=1;i<=n;i++)
            s=s+a[i][j];
            cout<<s<<endl;
        if(s==max)
        {
            for(i=1;i<=n;i++)
            for(j=x;j<=m-1;j++)
            a[i][j]=a[i][j+1];
        m--;
        }
    }
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=m;j++)
        cout<<a[i][j]<<" ";
        cout<<endl;
    }
    return 0;
}
