#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 1e6+10;
int nxt[N];
signed main()
{
    string s, t;
    cin >> s >> t;
    for(int i = 1; i < s.size(); i++)
    {
        int x = nxt[i - 1];
        while(x && s[i] != s[x]) x = nxt[x - 1];
        if(s[i] == s[x]) x++;
        nxt[i] = x;
    }
    for(int i = 0; i < s.size(); i++)
    {
        int x = nxt[i - 1];
        while(x && s[i] != t[x]) x = nxt[x - 1];
        if(s[i] == t[x]) x++;
        if(x == t.size())
        {
            cout << i - t.size() + 2 << endl;
        }
    }
    for(int i = 0; i < t.size(); i++) cout << nxt[i] << ' ';
}
