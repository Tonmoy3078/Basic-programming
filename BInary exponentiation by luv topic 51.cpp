#include<iostream>
using namespace std;
#define ll long long

int main()
{
    ll a,b;
    cin>>a>>b;


    ll ans=1;
    while(b)
    {
        if(b&1)
        {
            ans = (ans * a);
        }
        a = (a*a);
        b = b>>1;
    }
    cout<<ans<<endl;
}
