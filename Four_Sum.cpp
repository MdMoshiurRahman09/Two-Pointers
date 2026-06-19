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
        int tmp1=x-v[i].first;

        for(int j=i+1; j<n; j++)
        {
            int tmp2=tmp1-v[j].first;

            int l=j+1, r=n-1;

            while(l<r)
            {
                int sum=v[l].first+v[r].first;
                if(sum==tmp2)
                {
                    cout<<v[i].second<<" "<<v[j].second<<" "<<v[l].second<<" "<<v[r].second<<endl;
                    return;
                }

                else if(sum<tmp2)
                {
                    l++;
                }
                else
                {
                    r--;
                }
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