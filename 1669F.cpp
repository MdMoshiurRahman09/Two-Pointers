#include<bits/stdc++.h>
using namespace std;
#define int long long

void somadhan()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    int ans=0, suffix=0, prefix=0, l=0, r=n-1;

    while(l<=r)
    {
        if(prefix<=suffix)
        {
            prefix+=v[l];
            l++;
        }
        else
        {
            suffix+=v[r];
            r--;
        }

        if(prefix==suffix)
        {
            ans=l+n-r-1;
        }
    }
    cout<<ans<<endl;
}
signed main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        somadhan();
    }

    return 0;
}