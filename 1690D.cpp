#include<bits/stdc++.h>
using namespace std;

void somadhan()
{
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int white=0;
    for(int i=0; i<k; i++)
    {
        if(s[i]=='W')white++;
    }
    int ans=white;
    for(int l=0, r=k; r<n; l++, r++)
    {
        if(s[l]=='W')white--;
        if(s[r]=='W')white++;
        ans=min(ans, white);
        

    }
    cout<<ans<<'\n';

}
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        somadhan();
    }
    return 0;
}