#include <iostream>
#include <fstream>
///Din fișierul șir.in se citesc mai multe numere naturale. Să se afișeze în fișierul șir.out
///lungimea maximă a secvenței de numere cu aceeași paritate.
using namespace std;

int main()
{
    int v[11],i,n=0,x,max=-99,nr;
    ifstream f("sir.in");
    ofstream g("sir.out");
    while(f>>x)
    {
        n++;
        v[n]=x;
    }
    for(i=1;i<=n-1;i++)
     if(v[i]%2==v[i+1]%2)
         nr++;
    else
        if(v[i]%2!=v[i+1]%2)
        {
            max=nr;
            nr=1;
        }
        g<<"Secventa cu cea mai lunga paritate identica este de "<<max;
    return 0;
}
