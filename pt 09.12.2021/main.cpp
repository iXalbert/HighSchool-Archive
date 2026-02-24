#include <iostream>
/**
10) struct Angajat {char nume[20], pren[20]; float sBrut, sporV,sporC,CAS, impozit;} x;
a) să se calculeze salariul net al lui x
b) să se majoreze salariul brut al lui x cu jumătate
c) să se reducă procentul de impozit al lui x la jumătate
d) să se afişeze iniţialele lui x
*/
using namespace std;
struct Angajat
{
    char nume[20],pren[20];
    float sBrut,sporV,sporC,CAS,impozit;
}X;
int main()
{
    cout<<"Persoana "; cin>>X.nume;
    cout<<"Prenumele "; cin>>X.pren;
    cout<<"sBrut "; cin>>X.sBrut;
    cout<<"sporV "; cin>>X.sporV;
    cout<<"sporC "; cin>>X.sporC;
    cout<<"CAS "; cin>>X.CAS;
    cout<<"Impozit "; cin>>X.impozit;
    cout<<"Salariu "<<X.sBrut+X.sporV+X.sporC-X.CAS-X.impozit<<endl;
    cout<<"Salariul brut cu o majorare de 50% "<<X.sBrut+float((50*X.sBrut)/100)<<endl;
    cout<<"Procentul de impozit cu o reducere de jumatate "<<X.impozit-float((50*X.impozit)/100)<<endl;
    cout<<*X.nume<<" "<<*X.pren;
    return 0;
}
