// Subtask 1: mỗi câu hỏi đếm lại các chữ trong đoạn. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
static char s[200005];
int main() {
    freopen("DOIXUNGQ.INP", "r", stdin);
    freopen("DOIXUNGQ.OUT", "w", stdout);
    int n, q; scanf("%d %d %s", &n, &q, s + 1);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        int d[26] = {0};
        for (int i = l; i <= r; i++) d[s[i] - 'a']++;
        int le = 0;
        for (int ch = 0; ch < 26; ch++) le += d[ch] % 2;
        puts(le <= 1 ? "CO" : "KHONG");
    }
}
