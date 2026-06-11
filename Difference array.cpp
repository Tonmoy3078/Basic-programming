#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;

    int arr[n+1];
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }

    int dif[n+2] = {0};

    int q;
    cin>>q;
    while(q--)
    {
        int l,r,v;//first_index,last_index,value;
        cin>>l>>r>>v;

        dif[l] = dif[l] + v;
        dif[r+1] = dif[r+1] - v;
    }

    for(int i=1; i<n; i++)
    {
        dif[i] =dif[i] + dif[i-1];//prefix sum of difference array;
    }

    for(int i=0; i<n; i++)
    {
        arr[i] = arr[i]+dif[i];
    }

    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }


}
