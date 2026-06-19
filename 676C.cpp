#include<bits/stdc++.h>
using namespace std;
#define int long long

void somadhan()
{
    int n, d;
    cin>>n>>d;
    string s;
    cin>>s;

    int a=0, b=0, ans=0;

    for(int l=0, r=0; r<n; r++)
    {
        if(s[r]=='a')a++;
        else b++;

        while(!(a<=d||b<=d))
        {
            if(s[l]=='a')a--;
            else b--;
            l++;
        }

        ans=max(ans, r-l+1);
    }
    cout<<ans<<endl;
}
signed main()
{
    somadhan();
    return 0;
}