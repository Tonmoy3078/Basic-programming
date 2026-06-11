https://codeforces.com/contest/602/problem/A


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

    ll x,b_x;
    cin>>x>>b_x;

    vector<ll>v(x);
    for(ll i=0; i<x; i++)
    {
        cin>>v[i];
    }

    ll sum_x=0;
    for(ll i=0; i<x; i++)
    {
        sum_x = sum_x * b_x + v[i];
    }


    ll y,b_y;
    cin>>y>>b_y;

    vector<ll>v1(y);
    for(ll i=0; i<y; i++)
    {
        cin>>v1[i];
    }

    ll sum_y=0;
    for(ll i=0; i<y; i++)
    {
        sum_y = sum_y * b_y + v1[i];
    }

    //cout<<sum_x<<endl;
    //cout<<sum_y<<endl;

    if(sum_x==sum_y)
    {
        cout<<"="<<endl;
    }
    elif(sum_x>sum_y)
    {
        cout<<">"<<endl;
    }
    else
    {
        cout<<"<"<<endl;
    }


}
