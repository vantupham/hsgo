// Xếp loại học lực — đổi điểm ra "phần mười" (số nguyên) để so sánh chính xác, xét từ loại cao xuống.
#include <bits/stdc++.h>
using namespace std;
int tenths(const char* s) {                    // "8.5" -> 85, "10" -> 100, "7" -> 70
    int v = 0, i = 0;
    while (isdigit(s[i])) v = v * 10 + (s[i++] - '0');
    v *= 10;
    if (s[i] == '.' && isdigit(s[i + 1])) v += s[i + 1] - '0';
    return v;
}
int main() {
    freopen("XEPLOAI.INP", "r", stdin);
    freopen("XEPLOAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    char buf[16];
    while (n--) {
        long long sum = 0; int mn = 1000;
        for (int j = 0; j < k; j++) { scanf("%15s", buf); int t = tenths(buf); sum += t; mn = min(mn, t); }
        // trung bình >= X  <=>  tổng >= X * K  (đều tính theo phần mười)
        const char* r;
        if (sum >= 80LL * k && mn >= 65) r = "GIOI";
        else if (sum >= 65LL * k && mn >= 50) r = "KHA";
        else if (sum >= 50LL * k && mn >= 35) r = "TB";
        else if (sum >= 35LL * k && mn >= 20) r = "YEU";
        else r = "KEM";
        puts(r);
    }
}
