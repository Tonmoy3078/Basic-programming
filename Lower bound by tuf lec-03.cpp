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

/// Lower bound - smaller index such that (v[index]>= t);
/// Take -> ans = v.size() always for the default value;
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

    int ans=n;

    int l=0,h=n-1;
    while(l<=h)
    {
        int mid = l + (h-l)/2;

        if(v[mid]>=p)
        {
            ans = mid;
            h = mid-1;
        }
        else
        {
            l = mid+1;
        }
    }
    cout<<ans<<endl;

    /// another cpp short_cut is for lower bound is;
    int d = lower_bound(v.begin(),v.end(),p)-v.begin();
    cout<<d<<endl;

}







