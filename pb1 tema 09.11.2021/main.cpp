#include <iostream>
///Scrieți funcția inserare care primește ca parametru un număr natural n și furnizează
///prin intermediul aceluiași parametru numărul obținut din n prin inserarea, între oricare
///două cifre alăturate ale sale, a valorii absolute a diferenței acestora.
using namespace std;
void inserare(int n,int &nr)
{
    int a=0,b=0,q,c1,c2,inv=0;
    nr=0;
    q=n;
    while(q!=0)
    {
        a++;
        n=n*10+q%10;
        q=q/10;
    }
    while(b!=2*a-1)
    {
        c1=n%10;
        c2=n%100;
        nr=nr*10+c1;
        if(c1>c2)
            nr=nr*10+(c1-c2);
            else
        if(c1<c2)
            nr=nr*10+(c2-c1);
            else
        if(c1==c2)
            nr=nr*10;
        n=n/10;
        b++;
        cout<<nr<<endl;
    }
}
int main()
{
    int x,nr;
    cout<<"x="; cin>>x;
    inserare(x,nr);
    cout<<"Numarul format este "<<nr;
    return 0;
}
