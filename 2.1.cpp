#include <iostream>
using namespace std;
int hash_move(int n)
{
    int v[1000];
    int k=0;
    int dif; 
    if(n>=0 && n<=9)
    {
        return n;
    }
    while(n !=0)
    {
        v[k]=n%10;
        n=n/10;
        k++;
    }
    int nr=0;
    for(int i=k-1; i>0; i--)
    {
        if(v[i-1]>=v[i])
            {
                dif=v[i-1]-v[i];
            }
        else dif=v[i]-v[i-1];
        nr=dif+nr*10;
    }
    return nr;    
}
    


int get_hash(int nr,int poz)
{
    int h;
    int sum=0;
    for(int i=0; i<poz;i++)
        {
            h=hash_move(nr);
            sum=sum+h;
            nr=h;
        }
    return sum;
}

int main()
{
    int n,k;
    cin>>n>>k;
    int v[n];
    int max=0;
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
        if(get_hash(v[i],k)>max)
        {
            max=get_hash(v[i],k);
        }
    }
    cout<<max;
    
    
    
    return 0;
}

