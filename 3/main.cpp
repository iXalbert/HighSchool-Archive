#include <iostream>
#include <fstream>
///Din fișierul șir.in se citesc mai multe numere naturale. Să se afișeze în fișierul șir.out
///lungimea maximă a secvenței de numere cu aceeași paritate.
using namespace std;

int main()
{
    int v[11],n=0,nr=1,max=-9999,x,i;
    ifstream f("sir.in");
    ofstream g("sir.out");
    while(f>>x)
    {
        n++;
        v[n]=x;
    }
    for(i=1;i<n;i++)
    {
        if(v[i]%2==v[i+1]%2)
            nr++;
            else
            {
                x=nr;
                nr=1;
            }
        if(x>max)
            max=x;
    }
    cout<<"Secventa cu cea mai lunga paritate este "<<max;
    f.close();
    g.close();
    return 0;
}
