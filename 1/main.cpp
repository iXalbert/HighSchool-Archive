#include <iostream>
///Se citește o matrice pătratică de nxn elemente, numere întregi. Să se insereze după fiecare
///coloană din matrice care are produsul elementelor un număr impar, o coloană care să conțină
///elemente egale cu produsul respectiv.
using namespace std;

int main()
{
    int a[11][11],i,j,n,p,m,k;
    cout<<"n=";
    cin>>n;
    m=n;
    for(i=1;i<=n;i++)
        for(j=1;j<=n;j++)
    {
        cout<<"a["<<i<<"]["<<j<<"]=";
        cin>>a[i][j];
    }
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
            cout<<a[i][j]<<" ";
        cout<<endl;
    }
    for(j=1;j<=m;j++)
    {
        p=1;
        for(i=1;i<=n;i++)
            p=p*a[i][j];
        if(p%2!=0)
        {
            m++;
            k=j;
            for(i=1;i<=n;i++)
            {
                for(j=m;j>k;j--)
                    a[i][j]=a[i][j-1];
                a[i][j+1]=p;
                j++;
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
