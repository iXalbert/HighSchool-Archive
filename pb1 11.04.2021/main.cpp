#include <iostream>
#include <string.h>
/**
Se consideră un text format doar din spaţii şi litere mici ale alfabetului
englez,care începe cu o literă şi care conţine cel puţin o vocală din
mulţimea {a,e,i,o,u}.Scrieţi programul C/C++ care citeşte de la tastatură
un şir cu cel mult 100 de caractere,ca cel descris mai sus şi care
determină transformarea acestuia prin înlocuirea fiecărei vocale din text
cu litera imediat următoare din alfabet (a se înlocuieşte cu b, e se
înlocuieşte cu f ş.a.m.d.). Programul va afişa  pe ecran şirul obţinut.
*/
using namespace std;
char s[101];
int i;
int main()
{
    int ok=0;
    cout<<"Dati sirul : ";
    cin.get(s,101); cin.get();
    cout<<s<<endl;
    for(i=0;i<strlen(s);i++)
    {
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u')
         ok=1;
    }
    if(ok==1)
        for(i=0;i<strlen(s);i++)
        if(s[i]>='a' && s[i]<'z')
        s[i]=s[i]+1;
        else
        if(s[i]=='z')
        s[i]='a';
    cout<<s;
    return 0;
}
