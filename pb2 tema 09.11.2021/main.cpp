#include <iostream>
///Să se scrie o funcție C++ care să determine suma cifrelor pare și suma cifrelor impare
///pentru un număr natural transmis ca parametru. Funcția va întoarce rezultatele prin
///intermediul unor parametri de ieşire.
using namespace std;
void sc_par_impar(int n,int &scp,int &sci)
{
    int c;
    scp=0;
    sci=0;
    while(n!=0)
    {
        c=n%10;
        if(c%2==0)
            scp=scp+c;
        else
        if(c%2!=0)
            sci=sci+c;
        n=n/10;
    }
}
int main()
{
    int x,scp,sci;
    cout<<"x="; cin>>x;
    sc_par_impar(x,scp,sci);
    cout<<"Suma cifrelor pare este "<<scp<<endl;
    cout<<"Suma cifrelor impare este "<<sci;
    return 0;
}
