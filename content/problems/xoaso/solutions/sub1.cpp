// Subtask 1: lặp K lần — mỗi lần xoá chữ số đầu tiên lớn hơn chữ số ngay sau nó (không có thì xoá chữ số cuối). O(N·K).
#include <bits/stdc++.h>
using namespace std;
static char buf[1000005];
int main() {
    freopen("XOASO.INP", "r", stdin);
    freopen("XOASO.OUT", "w", stdout);
    int k; scanf("%1000000s %d", buf, &k);
    string s = buf;
    while (k--) {
        size_t i = 0; while (i + 1 < s.size() && s[i] <= s[i + 1]) i++;
        s.erase(i, 1);
    }
    size_t p = 0; while (p + 1 < s.size() && s[p] == '0') p++;
    puts(s.empty() ? "0" : s.c_str() + p);
}
