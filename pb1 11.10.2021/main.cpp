#include <iostream>
#include <fstream>
#include <math.h>
///se citeste din fisierul matrice.in se citesc un numar natural n dupa care nxn numere naturale
///sa se afiseze in matrice.out matricea obtinuta si inserarea
///unei coloane dupa fiecare coloana care are suma numerelor un pp
///colana nou inserata va contine elemente suma numerelor coloanei anterioare
using namespace std;

int main()
{
    int a[11][11],i,n,j,m,s,k;
    ifstream f("matrice.in");
    ofstream g("matrice.out");
    f>>n;
    m=n;
    for(i=1;i<=n;i++)
        for(j=1;j<=n;j++)
    {
        f>>a[i][j];
    }
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
            g<<a[i][j]<<" ";
        g<<endl;
    }
    for(j=1;j<=m;j++)
    {
        s=0;
        for(i=1;i<=n;i++)
            s=s+a[i][j];
        if(sqrt(s)==(int)sqrt(s))
        {
            m++;
            k=j;
            for(i=1;i<=n;i++)
            {
                for(j=m;j>k;j--)
                    a[i][j]=a[i][j-1];
                a[i][j+1]=sqrt(s);
                j++;
            }
        }
    }
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=m;j++)
            g<<a[i][j]<<" ";
        g<<endl;
    }
    f.close();
    g.close();
    return 0;
}
