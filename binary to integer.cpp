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

int main()
{
    optimize()

    string s;
    cin>>s;
    reverse(s.begin(),s.end());

    int p=1;
    int ans=0;
    for(int i=0; i<s.size(); i++)
    {
        ans = ans + (s[i]-'0')*p;

        p = p*2;
    }
    cout<<ans<<endl;
}
