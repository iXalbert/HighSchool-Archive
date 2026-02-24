#include <iostream>
///Generati toate modalitatile in care se poate descompune un numar natural n
///ca suma de termeni mai mici decat el.
using namespace std;
int st[101],n;
int valid(int p)
{
    if(p>1)
    if(st[p]+st[p-1]>=n)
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
void bktr(int p,int s)
{
    int pval;
    for(pval=1;pval<=n-1;pval++)
    {
        st[p]=pval;
        if(valid(p)==1)
            if(n==s)
            tipar(p);
            else
            bktr(p+1,s+st[p]);
    }
}
int main()
{
    cout<<"n="; cin>>n;
    bktr(1,0);
    return 0;
}
