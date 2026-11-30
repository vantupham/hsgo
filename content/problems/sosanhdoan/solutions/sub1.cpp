// Subtask 1: so sánh trực tiếp từng ký tự. O(Q · N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOSANHDOAN.INP", "r", stdin);
    freopen("SOSANHDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    static char s[1000005]; scanf("%s", s + 1);
    while (q--) {
        int a, b, c, d; scanf("%d %d %d %d", &a, &b, &c, &d);
        bool bang = b - a == d - c;
        for (int i = 0; bang && i <= b - a; i++) if (s[a + i] != s[c + i]) bang = false;
        puts(bang ? "CO" : "KHONG");
    }
}
