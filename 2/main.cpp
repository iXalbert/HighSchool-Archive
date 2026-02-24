#include <iostream>
#include <math.h>
///Se citește o matrice cu n linii și m coloane și elemente numere întregi. Să se insereze după fiecare
///linie care are suma elementelor un pătrat perfect, o linie de elemente egale cu cel mai mare element
///de pe linia anterioară.
using namespace std;

int main()
{
    int a[11][11],i,j,n,m,s,max=-999,k;
    cout<<"n=";
    cin>>n;
    cout<<"m=";
    cin>>m;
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
    for(i=1;i<=n;i++)
    {
        s=0;
        max=-999;
        for(j=1;j<=m;j++)
            {
                s=s+a[i][j];
                if(max<a[i][j])
                    max=a[i][j];
            }
        if(sqrt(s)==(int)sqrt(s))
        {
            n++;
            k=i;
            for(j=1;j<=m;j++)
            {
                for(i=n;i>k;i--)
                   a[i][j]=a[i-1][j];
                a[i+1][j]=max;
                i++;
            }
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
