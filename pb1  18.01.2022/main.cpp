#include <iostream>
/**Sa se genereze toate sirurile de lungime p formate din divizorii
unui
numar natural n, scrisi in ordine crescatoare.
*/
using namespace std;
int st[101],n,v[101],k,q;
void divizori(int n,int &k,int v[])
{
   int i;
   k=0;
   for(i=1;i<=n;i++)
       if(n%i==0)
       {
           k++;
           v[k]=i;
       }
   for(i=1;i<=k;i++)
    cout<<v[i]<<" ";
    cout<<endl;
}
int valid(int p)
{
    if(p>1)
        if(st[p]>st[p-1])
        return 0;
    if(p>1)
        if(st[p]==st[p-1])
        return 0;
    return 1;
}
void tipar(int p)
{
    int i;
    for(i=1;i<=p;i++)
        cout<<st[i]<<" ";
    cout<<endl;
}
void bktr(int p)
{
    int pval;
    for(pval=1;pval<=k;pval++)
    {
        st[p]=v[pval];
        if(valid(p)==1)
            if(p==q)
            tipar(p);
        else
            bktr(p+1);
    }
}
int main()
{
    cout<<"n="; cin>>n;
    divizori(n,k,v);
    cout<<"q="; cin>>q;
    bktr(1);
    return 0;
}
