#include <iostream>
#include <fstream>
///Fișierul text numere.in conține pe prima linie un număr natural n (n <= 1000), iar pe linia a doua,
///separate prin spații, se află exact n numere întregi.
///Scrieți un singur program care rezolvă următoarele cerințe (pentru fiecare cerință de mai jos, pentru a
///obține punctaj maxim, trebuie să parcurgeți o singură dată vectorul):
///1.Memorați într-un vector cele n numere întregi.
///2.Afișați pe ecran numărul de valori strict pozitive și numărul de valori strict negative din vector.
///3.Afișați în fișierul numere.out valoarea maximă din vector.
///4.Eliminați din vector toate valorile mai mici sau egale cu 0. Veți afișa apoi pe ecran vectorul rămas.
///5.Afișați în fișierul numere.out numerele care sunt divizibile cu suma tuturor numerelor citite.
using namespace std;

int main()
{
    int v[11],i,n=0,nr1=0,nr2=0,max=-99,j,s=0;
    ifstream f("numere.in");
    ofstream g("numere.out");
    f>>n;
    for(i=1;i<=n;i++)
        f>>v[i];
    for(i=1;i<=n;i++)
        cout<<v[i]<<" ";
    cout<<endl;
    for(i=1;i<=n;i++)
        if(v[i]>0)
        nr1++;
    else
        if(v[i]<0)
        nr2++;
    cout<<"in vector sunt "<<nr1<<" numere mai mari strict ca 0"<<endl;
    cout<<"in vector sunt "<<nr2<<" numere mai mici strict ca 0"<<endl;
    for(i=1;i<=n;i++)
        if(v[i]>max)
        max=v[i];
    g<<"valoarea maxima din vecotr este "<<max<<endl;
    for(i=1;i<=n;i++)
        if(v[i]<=0)
    {
        for(j=i;j<n;j++)
            v[j]=v[j+1];
            n--;
            i--;
    }
    for(i=1;i<=n;i++)
        cout<<v[i]<<" ";
    cout<<endl;
    for(i=1;i<=n;i++)
        s=s+v[i];
    for(i=1;i<=n;i++)
        if(s%v[i]==0)
        g<<v[i]<<" ";
    return 0;
}
