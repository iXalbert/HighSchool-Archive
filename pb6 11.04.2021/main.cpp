#include <iostream>
#include <string.h>
/**
Se dau 2 șiruri de caractere. Sa se afișeze toate caracterele primului
șir ce se găsesc și în al doilea.
*/
using namespace std;
char *p1,*p2,s1[256],s2[256],fr1[25],sep[]=" ,.";
int main()
{
    int i,j;
    cout<<"Dati sirul 1 : ";
    cin.get(s1,256); cin.get(); cout<<s1<<endl;
    cout<<"Dati sirul 2 : ";
    cin.get(s2,256); cin.get(); cout<<s2<<endl;
    p1=strtok(s1,sep);
    p2=strtok(s2,sep);
    while(p1!=NULL && p2!=NULL)
    {
    int ok=1;
    for(i=0;i<strlen(p1);i++)
        fr1[p1[i]]=fr1[p1[i]]+1;
    int k=256;
    for(j=0;j<strlen(p2);j++)
    {
        while(k!=0)
        {
        if(fr1[p1[k]]>0 && p1[k]==p2[j])
            cout<<p1[k]<<endl;
        k--;
        }
    }
    p1=strtok(NULL,sep);
    p2=strtok(NULL,sep);
    }
    return 0;
}
