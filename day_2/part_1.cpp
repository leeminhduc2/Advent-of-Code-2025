#include <bits/stdc++.h>

using namespace std;

vector<long long> ii;
vector<long long> pref_ii;

void preprocessing()
{
    long long ex = 1, cur = 1;
    long long cur_sum = 0;
    pref_ii.push_back(cur_sum);
    for (long long i = 1; i <= 1'000'000; i++)
    {
        if (i == cur)
        {
            ex *= 10;
            cur *= 10;
        }
        ii.push_back(i * ex + i);
        cur_sum+=i*ex+i;
        pref_ii.push_back(cur_sum);
    }
}

vector<string> split(const string &s, char c)
{

    int n = s.size();
    int lst = 0;
    vector<string> res;
    for (int i = 0; i < n; i++)
    {
        if (i == n - 1 || (i < n - 1 && s[i + 1] == c))
        {
            string cur;
            while (lst <= i)
            {
                cur.push_back(s[lst++]);
            }
            ++lst;
            res.push_back(cur);
        }
    }
    return res;
}

long long string_to_ll(string s)
{
    long long res = 0;
    for (auto i : s)
    {
        res = res * 10 + (i - '0');
    }
    return res;
}

bool invalid(string s)
{
    int n = s.size();
    if (n % 2)
        return 0;
    for (int i = 0; i < n / 2; i++)
    {
        if (s[i] != s[i + n / 2])
            return 0;
    }
    return 1;
}

void leeminhduc2()
{
    preprocessing();

    string s;
    cin >> s;
    long long res = 0;
    vector<string> v1 = split(s, ',');

    

    for (string x : v1)
    {
        vector<string> tmp = split(x, '-');
        string l = tmp[0], r = tmp[1];
        
        long long l_num = string_to_ll(l), r_num = string_to_ll(r);
        
        int l_pos = lower_bound(ii.begin(),ii.end(),l_num) - ii.begin() + 1;
        int r_pos = upper_bound(ii.begin(),ii.end(),r_num) - ii.begin();
       
        res += pref_ii[r_pos] - pref_ii[l_pos - 1];
        
    }
    cout << res << "\n";
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    // cin >> t;
    while (t--)
    {
        leeminhduc2();
    }

    return 0;
}