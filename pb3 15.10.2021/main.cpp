#include <iostream>
#include <fstream>
///din fisierul matrice.in se citesc un numar natural
///n si n*n nr sa se afiseze pe ecran numarul numerelor
///din matrice care au numar prim de divizori , par
using namespace std;
ifstream f("matrice.in");
int nr_div(int x)
{
    int d,nr=0;
    d=2;
    while(x>1)
    {
        if(x%d==0)
        {
            nr++;
            while(x%d==0)
                x=x/d;
        }
        d++;
    }
    return nr;
}
int main()
{
    int i,n,j,a[101][101],Nr=0;
    f>>n;
    for(i=1;i<=n;i++)
        for(j=1;j<=n;j++)
        f>>a[i][j];
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
            if(nr_div(a[i][j])%2==0)
            Nr++;
    }
    cout<<Nr;
    return 0;
}
