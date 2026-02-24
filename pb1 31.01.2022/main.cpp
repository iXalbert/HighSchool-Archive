#include <iostream>
#include <string.h>
/**
Scrieţi un program C/C++ care citeşte de la tastatură
două caractere c1 şi c2 şi un text
având cel mult 250 caractere (spaţii şi litere ale alfabetului englez),
pe care îl modifică
înlocuind toate apariţiile caracterului memorat în c1 cu cel memorat
în c2 şi toate
apariţiile caracterului memorat în c2 cu cel memorat în c1.
Programul afişează pe linii
separate ale ecranului atât textul iniţial cât şi textul
obţinut după efectuarea înlocuirilor.
Exemplu: dacă pentru c1 se citeşte a, pentru c2 se citeşte
o iar textul citit este: hocus
pocus preparatus se va afişa :
hocus pocus preparatus
hacus pacus preporotus
*/
char s1[251],c1,c2;
using namespace std;

int main()
{
    int i;
    cout<<"Dati sirul ";
    cin.get(s1,251);
    cin.get();
    cout<<s1<<endl;
    cout<<"c1="; cin>>c1;
    cout<<"c2="; cin>>c2;
    /*for(i=0;i<strlen(s1);i++)
        {
        if(s1[i]==c2)
            s1[i]=c1;
        if(s1[i]==c1)
            s1[i]=c2;
        }
        */
    cout<<s1;
    return 0;
}
