#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+10;
int a[N];
int n, m;
int lowbit(int x) { return x & -x; }
void add(int x, int k)
{
    for(; x <= n; x += lowbit(x)) a[x] += k;
}
int q(int x)
{
    int res = 0;
    for(; x; x -= lowbit(x)) res += a[x];
    return res;
}
int query(int x, int y)
{
    if(x == 0) return q(y);
    return q(y) - q(x-1);
}
signed main()
{
    cin >> n >> m;
    for(int i = 1; i <= n; i++) 
    {
        int x;
        cin >> x;
        add(i, x);
    }
    while(m--)
    {
        int op, x, y;
        cin >> op >> x >> y;
        if(op == 1) add(x, y);
        else cout << query(x, y) << endl;
    }
}
