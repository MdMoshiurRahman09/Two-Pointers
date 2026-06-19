#include<bits/stdc++.h>
using namespace std;
#define int long long
void twoSum()
{
    int n, t;
    cin>>n>>t;
    vector<pair<int, int>>v;

    for(int i=1,x; i<=n; i++)
    {
        cin>>x;
        v.push_back({x,i});
    }
    sort(v.begin(), v.end());

    int l=0, r=n-1;

    while(l<r)
    {
        int sum=v[l].first+v[r].first;
        if(sum== t)
        {
            cout<<v[l].second<<" "<<v[r].second<<endl;
            return;
        }
        else if(sum<t)
        {
            l++;
        }
        else
        {
            r--;
        }
    }

    cout<<"IMPOSSIBLE"<<endl;
}
signed main()
{
    twoSum();
    return 0;
}