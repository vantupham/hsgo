// Subtask 1: duyệt mọi xâu bằng số nhị phân từ 0 đến 2^N − 1 (bit cao nhất là vị trí đầu, nên thứ tự số = thứ tự từ điển),
// bỏ các xâu có hai bit 1 liền nhau. O(2^N · N) — không cắt nhánh nên quá chậm khi N = 32.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENTIETKIEM.INP", "r", stdin);
    freopen("DENTIETKIEM.OUT", "w", stdout);
    int n; long long k; scanf("%d %lld", &n, &k);
    long long dem = 0; string kq = "-1";
    for (unsigned long long m = 0; m < (1ULL << n); m++) {
        string s(n, '0');
        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (m >> (n - 1 - i) & 1) s[i] = '1';
            if (i > 0 && s[i] == '1' && s[i - 1] == '1') { ok = false; break; }
        }
        if (ok && ++dem == k) kq = s;
    }
    printf("%lld\n%s\n", dem, kq.c_str());
}
