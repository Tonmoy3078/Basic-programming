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

    int n,m;
    cin>>n>>m;

    int arr[n][m];
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            cin>>arr[i][j];
        }
    }

    int pre[n][m];
    pre[0][0] = arr[0][0];
    for(int i=1; i<m; i++)
    {
        pre[0][i] = pre[0][i-1] + arr[0][i];
    }

    for(int i=1; i<n; i++)
    {
        pre[i][0] = pre[i-1][0] + arr[i][0];
    }


    for(int i=1; i<n; i++)
    {
        for(int j=1; j<m; j++)
        {
            pre[i][j] = pre[i][j-1] + pre[i-1][j] + arr[i][j] - pre[i-1][j-1];
        }
    }

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            cout<<pre[i][j]<<" ";
        }
        cout<<endl;
    }


example:
    4 4
    1 2 3 4
    5 6 7 1
    2 3 4 5
    6 7 1 2
}



//handel the queary
#include <bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define ll long long

int main()
{
    optimize()

    int n,m,q;
    cin>>n>>m>>q;

    ll arr[n+1][m+1];   // 1-based indexing
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=m; j++)
        {
            cin>>arr[i][j];
        }
    }

    ll pre[n+1][m+1];   // prefix sum array
    for(int i=0; i<=n; i++)
    {
        for(int j=0; j<=m; j++)
        {
            pre[i][j] = 0;
        }
    }

    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=m; j++)
        {
            pre[i][j] = arr[i][j] + pre[i-1][j] + pre[i][j-1] - pre[i-1][j-1];
        }
    }

    while(q--)
    {
        int x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;

        ll ans = pre[x2][y2] - pre[x1-1][y2] - pre[x2][y1-1] + pre[x1-1][y1-1];
        cout<<ans<<endl;
    }
}

