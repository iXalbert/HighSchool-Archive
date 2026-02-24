#include <iostream>
#include <string.h>
/**
Să se scrie un program care citeşte un şir de caractere
format din litere mici ale
alfabetului englez şi elimină din șir toate vocalele.*/
using namespace std;
char s1[21],voc[]="AEIOUaeiou";
int main()
{
    cout<<"Dati sirul : ";
    cin.get(s1,21); cin.get();
    cout<<s1<<endl;
    for(int i=0;i<strlen(s1);i++)
    if(strchr(voc,s1[i])!=NULL)
        {
            strcpy(s1+i,s1+i+1);
            i--;
        }
    cout<<s1;
    return 0;
}
