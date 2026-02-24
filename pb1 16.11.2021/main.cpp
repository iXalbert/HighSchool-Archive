#include <iostream>
///Se citeşte un număr natural n şi apoi n cifre reprezentând un număr în baza b,
///1<=b<=9. Să se transforme numărul dat din baza b în baza 10.
using namespace std;
void transformare(int x,int q,int &nr10)
{
    int c;
    nr10=0;
    while(x!=0)
    {
        c=x%10;
        if(c>=0 || c<q)
        nr10=nr10*q+c;
        x=x/10;
    }
}
int main()
{
    int n,q,nr10=0;
    cout<<"n=";
    cin>>n;
    cout<<"q=";
    cin>>q;
    transformare(n,q,nr10);
    cout<<"Numarul "<<n<<" in baza 10 este "<<nr10;
    return 0;
}
