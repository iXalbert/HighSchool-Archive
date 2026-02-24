#include <iostream>
///Se citeste un sir pana la intalnirea valorii 0 sa se afiseze suma numerelor din sir care au exact patru cifre
using namespace std;

int main()
{
    int x,k,nr,y,s=0;
    cout<<"x=";
    cin>>x;
    cout<<"k=";
    cin>>k;
    while(x!=0)
    {
        y=x;
        nr=0;
        while(y!=0)
        {
          nr++;
          y=y/10;
        }
        if(nr==k)
            s=s+x;
        cout<<"x=";
        cin>>x;
    }
    cout<<"Suma este="<<s;
    return 0;
}
