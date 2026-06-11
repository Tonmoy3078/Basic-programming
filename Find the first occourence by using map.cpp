#include <bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define yes "YES\n"
#define no "NO\n"
#define ll long long

int main()
{
    optimize();

    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;

        vector<int>v(n);
        for(int i=0; i<n; i++)
        {
            cin>>v[i];
        }

         map<int,int>first,last;

        // preprocess first and last occurrence
        for(int i=0; i<n; i++)
        {
            if(first.find(v[i]) == first.end())
            {
                first[v[i]] = i;   // first time we see it
            }
            last[v[i]] = i;        // keep updating, so last occurrence
        }

        while(k--)
        {
            int a,b;
            cin>>a>>b;

            if(first.find(a) == first.end() || last.find(b) == last.end())
            {
                cout<<no;
            }
            else if(first[a]<=last[b])
            {
                cout<<yes;
            }
            else
            {
                cout<<no;
            }
        }
    }

}
