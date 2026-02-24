#include <iostream>
///Se citeste un numar natural n
///a)sa se afiseze cea mai mare cifra a numarului
///b)Numarul care se obtine din cifrele pare al numarului
using namespace std;

int main()
{
    int n,c,max=0,x,p=1,nr=0;
    cout<<"n=";
    cin>>n;
    x=n;
    while(x!=0)
    {
        c=x%10;
        if(c>max)
            max=c;
        x=x/10;
    }
    while(n!=0)
    {
        c=n%10;
        if(c%2==0)
        {
         nr=nr+p*c;
        p=p*10;
        }
        n=n/10;
    }
        cout<<"Cifra maxima este "<<max;
        cout<<"Nr format doar din cifre pare e="<<nr;
    return 0;
}
