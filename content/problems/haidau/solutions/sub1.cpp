// Subtask 1: thử mọi dãy lựa chọn đầu/cuối (2^N cách, N ≤ 15), giữ xâu nhỏ nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAIDAU.INP", "r", stdin);
    freopen("HAIDAU.OUT", "w", stdout);
    int n; static char buf[500005]; scanf("%d %500000s", &n, buf);
    string s = buf, best;
    for (long long m = 0; m < (1LL << n); m++) {
        string t; int l = 0, r = n - 1;
        for (int i = 0; i < n; i++) t += (m >> i & 1) ? s[r--] : s[l++];
        if (best.empty() || t < best) best = t;
    }
    puts(best.c_str());
}
