#include <iostream>
#include <string.h>
/**
Se citesc doua cuvinte a si b, fiecare fiind format din cel mult
20 de litere mici. Afisati pe randuri
separate si se parate prin cate un spatiu:
- literele care apar in ambele cuvinte
- literele care apar in cel putin unul dintre cuvinte
- literele care apar in doar unul dintre cuvinte
Exemplu: pentru cuvintele adina si alina se va afisa:
a i n
a d i l n
d l
*/
using namespace std;
char k,a[21],b[21],voc[]="aeiou",fra[120],frb[120];
int main()
{
    int i,j;
    cout<<"Sirul a : ";
    cin.get(a,21); cin.get(); cout<<a<<endl;
    cout<<"Sirul b : ";
    cin.get(b,21); cin.get(); cout<<b<<endl;
    for(i=0;i<strlen(a);i++)
            fra[a[i]]=1;
    for(j=0;j<strlen(b);j++)
            frb[b[j]]=1;
    for(k='a';k<='z';k++)
          if(fra[k]==frb[k])
          cout<<fra[k]<<endl;
    for(k='a';k<='z';k++)
          if(fra[k]==1 || frb[k]==1)
          cout<<fra[k]<<endl;
    for(k='a';k<='z';k++)
          if(fra[k]==1 && frb[k]==0)
          cout<<fra[k]<<endl;
          else
          if(fra[k]==0 && frb[k]==1)
          cout<<frb[k]<<endl;
    return 0;
}
