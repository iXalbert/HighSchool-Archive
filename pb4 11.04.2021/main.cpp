#include <iostream>
#include <string.h>
/**
Să se scrie un program care citește din fișier mai multe
propoziții și determină propoziția cu cele mai multe vocale.
*/
using namespace std;
char s[256],sep[]=".",*p,sep2[]=" ,",*q,voc[]="AEIOUaeiou";
int main()
{
    int nr=0,max=INT_MIN;
    cout<<"Dati sirul :";
    cin.get(s,256); cin.get(); cout<<s<<endl;
    p=strtok(s,sep);
    while(p!=NULL)
    {
        for(int i=0;i<strlen(p);i++)
            if(strchr(voc,p[i])!=NULL)
            nr++;
        if(nr>max)
            max=nr;
            cout<<nr<<endl;
            nr=0;
        p=strtok(NULL,sep);
    }
    p=strtok(s,sep);
    while(p!=NULL)
    {
        for(int i=0;i<strlen(p);i++)
            if(strchr(voc,p[i])!=NULL)
            nr++;
        if(nr==max)
            cout<<p<<endl;
        p=strtok(NULL,sep);
    }
    return 0;
}
