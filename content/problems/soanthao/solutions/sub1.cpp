// Subtask 1: giữ cả văn bản trong một xâu và vị trí con trỏ; chèn/xoá bằng insert/erase — mỗi lệnh O(độ dài).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("SOANTHAO.INP", "r", stdin);
    freopen("SOANTHAO.OUT", "w", stdout);
    scanf("%1000000s", s);
    string t = s; size_t p = 0;
    int m; scanf("%d", &m);
    while (m--) {
        char lenh[3]; scanf("%2s", lenh);
        if (lenh[0] == 'L') { if (p > 0) p--; }
        else if (lenh[0] == 'R') { if (p < t.size()) p++; }
        else if (lenh[0] == 'B') { if (p > 0) { t.erase(p - 1, 1); p--; } }
        else { char c[3]; scanf("%2s", c); t.insert(t.begin() + p, c[0]); p++; }
    }
    printf("%s\n", t.c_str());
}
