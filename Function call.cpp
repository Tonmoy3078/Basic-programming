///pow() function (bitmarks)
ll pow(ll a,ll b)
{
    ll res = 1;
    while(b)
    {
        if(b%2)
        {
            res = (res*a);
        }
        a = a*a;
        b = b>>1;
    }
    return res;
}


///pow() function (normal)
ll pw(ll a, ll b)
{
    ll res = 1;
    for(ll i=0; i<b; i++)
    {
        res = res * a;
    }
    return res;
}

///prefix sum;
ll prefixSum(ll n)
{
    if(n == 0)
    {
        return 0;
    }
    if(n % 2 == 0)
    {
        return n / 2;
    }
    else
    {
        return -(n + 1) / 2;
    }
}

///prime number
bool is_prime(long long x)
{

    bool flag = true;
    for(int i=2; i*i<=x; i++)
    {
        if(x%i==0)
        {
            flag = false;

            break;

        }
    }
    return flag;
}
