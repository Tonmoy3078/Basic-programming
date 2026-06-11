#include<bits/stdc++.h>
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

        vector<int>v(n*2);
        for(int i=0; i<n*2; i++)
        {
            cin>>v[i];
        }

        map<int,int>cnt;
        for(int i=0; i<n*2; i++)
        {
            cnt[v[i]]++;
        }

        vector<int>tk;
        for(auto u : cnt)
        {
            tk.pb(u.second);
        }

        int sum=0;
        for(auto u : tk)
        {
            if(u%2==0)
            {
                sum += 2;
            }
            else
            {
                sum +=1;
            }
        }
        cout<<sum<<endl;
    }

}
