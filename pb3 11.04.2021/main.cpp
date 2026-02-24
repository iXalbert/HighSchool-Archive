#include <iostream>
#include <string.h>
/**
Să se scrie un program care verifică dacă două cuvinte date sunt anagrame.
*/
char s[101],s1[101];
using namespace std;

int main()
{
    int i,j,ok=0;
    cout<<"Primul cuvant este "; cin.get(s,101); cin.get();
    cout<<"Al doilea cuvant este "; cin.get(s1,101); cin.get();
    j=strlen(s1)-1;
    if(strlen(s)==strlen(s1))
    {
      for(i=0;i<strlen(s);i++)
      if(s[i],s[j])
        {
        ok=1;
        j--;
        }
      else
        ok=0;
    }
    else
    cout<<"Nu sunt anagrame";
    if(ok==1)
        cout<<"Cuvintele sunt anagrame";
    return 0;
}
