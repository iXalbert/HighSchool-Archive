#include <iostream>
#include <string.h>
/**
Într-un text cu cel mult 102 caractere,
cuvintele sunt formate din litere mici ale
alfabetului englez și sunt separate prin
câte un spațiu. Scrieți un program C/C++ care
citește de la tastatură un text de tipul
precizat și afișează pe ecran, pe linii separate,
toate cuvintele sale care conțin o singură
vocală distinctă, ca în exemplu. Dacă nu
există niciun astfel de cuvânt, se afișează
pe ecran mesajul nu exista. Se consideră
vocale literele din mulțimea a, e, i, o, u.
Exemplu: pentru textul a plantat cinci lalele
visinii sau rosii se afișează pe ecran, nu
neapărat în această ordine, cuvintele: a plantat
cinci visinii.
*/
using namespace std;
void f (int x)
{ cout<<"+";
if(x>0)
{ f(x/100);
cout<<x;
}
cout<<"+";
}
char s[102],voc[]="aeiou",s1[102],*p;
int main()
{
    /**int i;
    cin.get(s,102);cin.get();
    for(i=0;i<strlen(s);i++)
        cout<<s[i];
    for(i=0;i<strlen(s);i++)
    {
        int nr=0;
        p=strchr(voc,s[i]);
        while(p!=NULL)
        {
            nr++;
        if(nr<2)
        {
            strcat(s1,p);
            strcat(s1," ");
        }
        p=strchr(voc,NULL);
        }
    }
    cout<<s1<<endl;
    */
    f(12345);
    return 0;
}
