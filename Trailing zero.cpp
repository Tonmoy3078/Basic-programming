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

    ll n;
    cin>>n;
    ll zeros = 0;
    for(ll i=5; i<=n; i*=5)
    {
        cout<<n<<"/"<<i<<"="<<n/i<<endl;
        zeros += n/i;
    }
    cout<<zeros<<endl;

}
