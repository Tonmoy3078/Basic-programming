
#include <bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
typedef long long ll;

int main() {
    optimize();

    int N, Q;
    cin >> N >> Q;

    vector<ll> a(N+1);
    for (int i = 1; i <= N; i++) {
        cin >> a[i];
    }

    vector<ll> pre(N+1, 0); // pre[0] = 0
    for (int i = 1; i <= N; i++) {
        pre[i] = pre[i-1] + a[i];
    }
    for(auto u : pre)
    {
        cout<<u<<" ";
    }

    return 0;
}
