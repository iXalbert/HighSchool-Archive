#include <iostream>
/**
O persoană este caracterizată de următoarele atribute:
nume, sex, vârstă, înălţime, greutate. Se analizează
un grup de n persoane ale căror date se citesc de la tastatura.
Scrieţi un program care să realizeze următoarele cerinţe:
a) afișarea pe ecran a tuturor persoanelor;
b) afişarea pe ecran a procentului de bărbaţi şi a procentului de femei;
c) afişarea pe ecran a vârstei medii a grupului şi a vârstei medii a bărbaţilor;
d) afișarea pe ecran a persoanelor ordonate descrescător după vârstă.
*/
using namespace std;
struct persoana
{
    char nume[101],sex[21];
    float varsta,inaltime,greutate;
}v[101];
int main()
{
    int n,i,j;
    int nrmasc=0,nrfem=0;
    int VR,vrm;
    char aux;
    cout<<"Numarul persoanelor este egal cu "; cin>>n; cin.get();
    for(i=1;i<=n;i++)
    {
        cout<<"Numele persoanei "<<i<<" este "; cin.get(v[i].nume,101); cin.get();
        cout<<"Sexul persoanei "<<i<<" este "; cin.get(v[i].sex,21); cin.get();
        cout<<"Varsta persoanei "<<i<<" este "; cin>>v[i].varsta; cin.get();
        cout<<"Inaltimea persoanei "<<i<<" este "; cin>>v[i].inaltime; cin.get();
        cout<<"Greutatea persoanei "<<i<<" este "; cin>>v[i].greutate; cin.get();

    }
    for(i=1;i<=n;i++)
        cout<<v[i].nume<<"   ";
    for(i=1;i<=n;i++)
        if(v[i].sex=="Masculin")
        {
            nrmasc++;
            vrm=vrm+v[i].varsta;
        }
    else
        if(v[i].sex=="Feminin")
        nrfem++;
    cout<<"Procentajul de barbati este de "<<float(nrmasc*100)/n<<"%"<<endl;
    cout<<"Procentajul de femei este de "<<float(nrfem*100)/n<<"%"<<endl;
    for(i=1;i<=n;i++)
       VR=VR+v[i].varsta;
    cout<<"Varsta medie este de "<<float(VR/n)<<endl;
    cout<<"Varsta medie a barbatilor este "<<float(vrm/nrmasc)<<endl;
    for(i=1;i<=n-1;i++)
     for(j=i+1;j<=n;j++)
        if(v[i].varsta<v[j].varsta)
     {
         aux=v[i].varsta;
         v[i].varsta=v[j].varsta;
         v[j].varsta=aux;
     }
    for(i=1;i<=n;i++)
        cout<<v[i].nume<<"    ";
    return 0;
}
