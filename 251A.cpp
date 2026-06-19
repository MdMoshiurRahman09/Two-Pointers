#include<bits/stdc++.h>
using namespace std;
#define int long long

int calculate(int n)
{
    if(n<2) return 0;

    return n*(n-1)/2;
}

void somadhan()
{
     int n,d;
     cin>>n>>d;
     vector<int>v(n);
     for(int i=0; i<n; i++)
     {
        cin>>v[i];
     }
     
     int ans=0;
     for(int l=0, r=2; r<n; r++)
     {
        while(v[r]-v[l]>d)
        {
            l++;
        }
        ans+=calculate(r-l);
     }

     cout<<ans<<endl;
}
signed main()
{
    somadhan();
    return 0;
}