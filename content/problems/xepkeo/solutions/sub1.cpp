// Subtask 1: mô phỏng — tìm nhóm K viên cùng màu liền nhau đầu tiên, xoá, lặp lại. Mỗi lần O(N), tối đa N/K lần.
#include <bits/stdc++.h>
using namespace std;
static char buf[1000005];
int main() {
    freopen("XEPKEO.INP", "r", stdin);
    freopen("XEPKEO.OUT", "w", stdout);
    int K; scanf("%1000000s %d", buf, &K);
    string s = buf;
    while (true) {
        bool xoa = false;
        for (size_t i = 0; i < s.size(); ) {
            size_t j = i; while (j < s.size() && s[j] == s[i]) j++;
            if ((int)(j - i) >= K) { s.erase(i, K); xoa = true; break; }
            i = j;
        }
        if (!xoa) break;
    }
    puts(s.empty() ? "TRONG" : s.c_str());
}
