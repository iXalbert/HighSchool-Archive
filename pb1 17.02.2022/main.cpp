#include <iostream>
#include <string>
/**
struct Data {int zi; char luna[11]; int an;};
struct Angajat {char nume[20], prenume[20]; Data data_a; } x,y;
a) să se afişeze angajaţii x şi y în ordinea angajării
b) să se afişeze angajaţii x şi y în ordine alfabetică a numelui şi prenumelui
*/
using namespace std;
struct data
{
    int zi,an;
    char luna[11];
};
struct angajat
{
    char nume[20],prenume[20];
    data data_a;
}x,y;
int main()
{
    int luna[12],i;
    luna[1]='ianuarie';
    luna[2]='februarie';
    luna[3]='martie';
    luna[4]='aprilie';
    luna[5]='mai';
    luna[6]='iunie';
    luna[7]='iulie';
    luna[8]='august';
    luna[9]='septembrie';
    luna[10]='octombrie';
    luna[11]='noiembrie';
    luna[12]='decembrie';
    cout<<"Numele complet primului angajat este "; cin.get(x.nume,20); cin.get(); cin.get(x.prenume,20); cin.get();
    cout<<"Numele complet al celuilalt angajat este "; cin.get(y.nume,20); cin.get(); cin.get(y.prenume,20);
    cout<<"Ziua anagarii primului este "; cin>>x.data_a.zi; cin.get();
    cout<<"Ziua anagarii al celuilalt este "; cin>>y.data_a.zi; cin.get();
    cout<<"Luna anagarii primului este "; cin.get(x.data_a.luna,11); cin.get();
    cout<<"Luna anagarii al celuilalt este "; cin.get(y.data_a.luna,11); cin.get();
    cout<<"Anul anagarii primului este "; cin>>x.data_a.an; cin.get();
    cout<<"Anul anagarii al celuilalt este "; cin>>y.data_a.an; cin.get();
    if(x.data_a.an<y.data_a.an)
        cout<<x.nume<<"        "<<y.nume;
    if(x.data_a.an>y.data_a.an)
        cout<<y.nume<<"        "<<x.nume;
    if(x.data_a.an==y.data_a.an)
    {
        if(x.data_a.luna==y.data_a.luna)
        {
            if(x.data_a.zi==y.data_a.zi)
                cout<<"Angajati in aceasi zi";
            if(x.data_a.zi>y.data_a.zi)
                cout<<y.data_a.zi<<"        "<<x.data_a.zi;
            if(x.data_a.zi<y.data_a.zi)
                cout<<x.data_a.zi<<"        "<<y.data_a.zi;
        }
        if(x.data_a.luna<y.data_a.luna)
            cout<<x.nume<<"        "<<y.nume;
        if(x.data_a.luna>y.data_a.luna)
            cout<<y.nume<<"        "<<x.nume;
    }
    if(strlen(x.prenume)<strlen(y.prenume))
    for(i=1;i<strlen(x.prenume);i=i+0)
    {
        if(x.prenume[i]==y.prenume[i])
            i++;
        if(*x.prenume<*y.prenume)
       cout<<x.prenume<<"  "<<y.prenume;
        if(*x.prenume>*y.prenume)
       cout<<y.prenume<<"  "<<x.prenume;
    }
    else
    for(i=1;i<strlen(y.prenume);i=i+0)
    {
        if(x.prenume[i]==y.prenume[i])
            i++;
        if(*x.prenume<*y.prenume)
       cout<<x.prenume<<"  "<<y.prenume;
        if(*x.prenume>*y.prenume)
       cout<<y.prenume<<"  "<<x.prenume;
    }
    if(strlen(x.nume)<strlen(y.nume))
    for(i=1;i<strlen(x.nume);i=i+0)
    {
        if(x.nume[i]==y.nume[i])
            i++;
        if(*x.nume<*y.nume)
       cout<<x.nume<<"  "<<y.nume;
        if(*x.nume>*y.nume)
       cout<<y.nume<<"  "<<x.nume;
    }
    else
    for(i=1;i<strlen(y.nume);i=i+0)
    {
        if(x.nume[i]==y.nume[i])
            i++;
        if(*x.nume<*y.nume)
       cout<<x.nume<<"  "<<y.nume;
        if(*x.nume>*y.nume)
       cout<<y.nume<<"  "<<x.nume;
    }
    return 0;
}

