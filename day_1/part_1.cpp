#include<bits/stdc++.h>

using namespace std;

void leeminhduc2() {
    string s;
    int cur_pos = 50;
    int count = 0;
    while (cin >> s) {
        //cerr << s << "\n";
        if (s[0] == 'L') {
            int num = 0;
            for (int i=1;i<(int) s.size();i++) {
                num = num * 10 + (s[i] - '0');
            }
            num%=100;
            cur_pos -= num;
            if (cur_pos < 0) 
                cur_pos += 100;
            if (cur_pos == 0) ++count;
        } else {
            int num = 0;
            for (int i=1;i<(int) s.size();i++) {
                num = num * 10 + (s[i] - '0');
            }
            num%=100;
            cur_pos += num;
            if (cur_pos >= 100) 
                cur_pos -= 100;
            if (cur_pos == 0) ++count;

        }
    }
    cout << count << "\n";
}


signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    //cin >> t;
    while (t--) {
        leeminhduc2();
    }

    return 0;
}