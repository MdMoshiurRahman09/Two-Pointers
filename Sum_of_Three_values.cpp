#include<bits/stdc++.h>
using namespace std;
#define int long long
void sum()
{
    int n,x;
    cin>>n>>x;

    vector<pair<int, int>>v;
    for(int i=1, m; i<=n; i++)
    {
        cin>>m;
        v.emplace_back(m,i);
    }
    sort(v.begin(), v.end());
    for(int i=0; i<n; i++)
    {
        int l=i+1, r=n-1; 
        int tmp=x-v[i].first;

        while(l<r)
        {
            int sum=v[l].first+v[r].first;

            if(sum==tmp)
            {
                cout<<v[i].second<<" "<<v[l].second<<" "<<v[r].second<<endl;
                return;
            }

            else if(sum<tmp)
            {
                l++;
            }
            else
            {
                r--;
            }
        }
    }

    cout<<"IMPOSSIBLE"<<endl;
}
signed main()
{
    sum();
    return 0;
}