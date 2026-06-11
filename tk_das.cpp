#include <bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define yes "YES\n"
#define no "NO\n"
#define pb push_back
#define elif else if
#define ll long long
#define ld long double
///freopen("input.txt","r",stdin);
///freopen("output.txt","w",stdout);
int main()
{
    optimize()


    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;

        vector<int>v(n);
        for(int i=0; i<n; i++)
        {
            cin>>v[i];
        }

        map<int,int>cnt;
        for(int i=0; i<n; i++)
        {
            cnt[v[i]]++;
        }

        vector<int>v1;
        for(auto u : cnt)
        {
            v1.pb(u.second);
        }

        for(auto u : v1)
        {
            cout<<u<<" ";
        }

        cout<<endl;
    }



}
