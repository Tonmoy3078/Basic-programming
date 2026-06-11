#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define yes "YES\n"
#define no "NO\n"
#define pb push_back
#define elif else if
#define ll long long

int main()
{
    optimize();
    int t;
    cin>>t;

    while(t--)
    {
        unsigned int n;
        cin>>n;

        bitset<32>num(n);

        bitset<32>flipped = ~num;

        unsigned int r = flipped.to_ulong();
        cout<<r<<endl;

    }

}
