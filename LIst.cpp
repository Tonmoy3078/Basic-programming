#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;

    list<int>v;
    for(int i=0; i<n; i++)
    {
        int a;
        cin>>a;
        v.push_back(a);
    }

    list<int>v1;
    for(int i=0; i<n; i++)
    {
        int a;
        cin>>a;
        v1.push_back(a);
    }

    v.merge(v1);

    for(auto u : v)
    {
        cout<<u<<" ";
    }
    cout<<endl;

}
