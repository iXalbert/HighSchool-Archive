#include <iostream>
/**se citeste un sir de numere pana la intalnirea valorii 0 sa se calculeze produsul numerelor din sir
care a un numar impar de cifre
*/
using namespace std;

int main()
{
    int x,nr=0,p=1,n;
    cout<<"x="; cin>>x;
    while(x!=0)
    {
        n=x;
        while(n!=0)
        {
            nr=nr+1;
            n=n/10;
        }
        if(nr%2!=1)
        p=p*x;
        cout<<"x="; cin>>x;
        nr=0;
    }
    cout<<"Produsul numerelor din sir ce au un numar impar de cifre este "<<p;
    return 0;
}
