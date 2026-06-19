#include<bits/stdc++.h>
using namespace std;

#define int long long

void SubSum()
{
    int n,x;
    cin>>n>>x;
    vector<int>v(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    int sum=0;
    int ans=0;

    for(int l=0, r=0; r<n; r++)
    {
        sum+=v[r];

        while(sum>x)
        {
            sum-=v[l];
            l++;
        }

        if(sum==x)
        {
            ans++;
        }
        
    }

    cout<<ans<<endl;
}
signed main()
{
    SubSum();
    return 0;
}