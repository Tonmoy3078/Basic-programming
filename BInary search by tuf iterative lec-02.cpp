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

    vector<int>v(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    int p;
    cin>>p;

    sort(v.begin(),v.end());
    int ans=-1;

    int l=0;
    int h=n-1;
    while(l<=h)
    {
        int mid = l + (h-l)/2;
        if(p>v[mid])
        {
            l = mid+1;
        }
        elif(p<v[mid])
        {
            h = mid-1;
        }
        else
        {
            ans=mid;
            break;
        }
    }
    cout<<ans<<endl;
}

