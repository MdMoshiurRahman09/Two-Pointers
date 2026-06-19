#include<bits/stdc++.h>
using namespace std;
void somadhan()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(), v.end());

    int l=n/2-1, r=n-1;
    int ans=0;

    while(l>=0)
    {
        if(2*v[l]<=v[r])
        {
            ans++;
            l--;
            r--;
        }
        else
        {
            l--;
        }
        
    }
    cout<<n-ans<<endl;
}
signed main()
{
    somadhan();
    return 0;
}