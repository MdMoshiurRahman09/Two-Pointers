#include<bits/stdc++.h>
using namespace std;
#define int long long

void somadhan()
{
    int n,d;
    cin>>n>>d;
    vector<pair<int,int>>v;
    for(int i=0, x,y; i<n; i++)
    {
        cin>>x>>y;
        v.emplace_back(x,y);
    }

    sort(v.begin(), v.end());

    int ans=0, sum=0;
    for(int l=0, r=0; r<n; r++)
    {
         sum+=v[r].second;
         while(v[r].first-v[l].first>=d)
         {
            sum-=v[l].second;
            l++;
            
         }
         ans=max(ans, sum);
    }
    cout<<ans<<endl;
}
signed main()
{
    somadhan();
    return 0;
}