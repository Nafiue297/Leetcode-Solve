class Solution {
public:
typedef long long ll;
ll ab,bc,ac,abc;
ll check(ll a,ll b,ll c,ll mid)
{
    ll cnt=mid/a+mid/b+mid/c;
       cnt-=mid/ab;
       cnt-=mid/bc;
       cnt-=mid/ac;
       cnt+=mid/abc;
       return cnt;
}
    int nthUglyNumber(int n, int a, int b, int c) {
        ab=lcm(1ll*a,1ll*b);
        bc=lcm(1ll*b,1ll*c);
        ac=lcm(1ll*a,1ll*c);
        abc=lcm(1ll*ab,1ll*c);
        ll l=1,r=2e9;
        ll ans=1;
        while(l<=r)
        {
            ll mid=l+(r-l)/2;
            if(check(a,b,c,mid)>=n)
            {
                ans=mid;
                r=mid-1;
            }else l=mid+1;

        }
    return ans;
    }
};