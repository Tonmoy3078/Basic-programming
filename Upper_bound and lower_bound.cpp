#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;

   vector<int>v(n);
   for(int i=0; i<n; i++)
   {
       cin>>v[i];
   }

   sort(v.begin(),v.end());

   for(int i=0; i<n; i++)
   {
       cout<<v[i]<<" ";
   }
   cout<<endl;


   auto it = upper_bound(v.begin(),v.end(),7);
   cout<<it - v.begin()<<endl;

   auto it = lower_bound(v.begin(),v.end(),7);
   cout<<it - v.begin()<<endl;
}
