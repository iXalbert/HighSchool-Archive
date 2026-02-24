#include <iostream>
#include <fstream>
///din fisierul numar.in se citeste un sir de numere sa se afiseze in fisierul
///nr.out numerele ce au nr max de divizori primi
using namespace std;

int main()
{
    int x,d,max=0,nr,max2=0,y,n,v[11],i,a,Nr;
    ifstream f("numar.in");
    ofstream g("numar.out");
    while(f>>x)
    {
        d=2;
        nr=0;
        y=x;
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
        if(nr>max)
            max=nr;
        if(nr==max)
        {
                n++;
                v[n]=y;
        }
        for(i=1;i<=n;i++)
        {
            a=v[i];
            d=2;
            Nr=0;
            while(a>1)
        {
            if(v[i]%d==0)
            {
                Nr++;
                while(a%d==0)
                    a=a/d;
            }
            d++;
        }
        if(Nr==max)
            g<<v[i]<<" ";
        }
    }
    f.close();
    g.close();
    return 0;
}
