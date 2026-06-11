///using vector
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


        int n;
        cin>>n;

        vector<int>v;
        while(n>0)
        {

            int r = n%2;
            if(r==1)
            {
                v.pb(1);
            }

            else
            {
                v.pb(0);
            }
            n = n/2;
        }
        reverse(v.begin(),v.end());
        for(auto u : v)
        {
            cout<<u;
        }
}


/// using string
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

    int n;
    cin>>n;

    string s="";

    while(n>0)
    {
        if(n%2==1)
        {
            s +='1';
        }
        else
        {
            s +='0';
        }
        n = n/2;
    }
    reverse(s.begin(),s.end());
    cout<<s;

}

