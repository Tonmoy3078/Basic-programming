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

    int t;
    cin >> t;

    string s;
    cin>>s;

    int n = s.size();
    int l = 0, r = 0, max_len = 0;

    int hash[256];
    for(int i=0; i<256; i++)
        hash[i] = -1;

    while(r < n)
    {
        if(hash[s[r]] != -1 && hash[s[r]] >= l)
        {
            l = hash[s[r]] + 1;
        }
        hash[s[r]] = r;

        int len = r - l + 1;
        max_len = max(max_len, len);

        r++;
    }
    cout << max_len << endl;
}
