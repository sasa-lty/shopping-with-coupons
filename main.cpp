#include<iostream>
#define N 100009
using namespace std;
int n,d,a[N],b[N];
int x[100000009];
bool flag[N][N];
void sort(int l,int r)
{
    if(l==r) return;
    int mid=(l+r)/2;
    sort(l,mid);
    sort(mid+1,r);
    int i=l,j=mid+1,index=l;
    int tmp[N];
    while(i<=mid && j<=r)
    {
        if(x[i]<x[j]) tmp[index++]=x[i++];
        else tmp[index++]=x[j++];
    }
    while(i<=mid) tmp[index++]=x[i++];
    while(j<=r) tmp[index++]=x[j++];
    for(int k=l;k<=r;k++) x[k]=tmp[k];
}
int main()
{
    cin>>n>>d;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>b[i];
    int cnt=0;
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++) x[++cnt]=a[i]-b[j];
    sort(1,cnt);
    int c=1;
    while(d>=x[c])
    {
        d-=x[c];
        c++;
    }
    cout<<c-1<<" "<<d;
    return 0;
}