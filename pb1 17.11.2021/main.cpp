#include <iostream>
///Să se afişeze numerele naturale mai mari decât 100 şi mai mici decât 500 care au toate
///cifrele distincte utilizând o funcţie care primeşte ca parametru un număr şi returnează
///1 dacă are toate cifrele distincte şi 0 dacă nu sunt distincte.
using namespace std;
int distinct(int x)
{
    int c1,c2,c3;
    c1=x%10;
    c2=x/10%10;
    c3=x/100%10;
    if(c1!=c2 && c1!=c3 && c2!=c3)
        return 1;
    else
        return 0;
}
int main()
{
    int i;
    for(i=100;i<=500;i++)
        if(distinct(i)==1)
        cout<<i<<" ";
    return 0;
}
