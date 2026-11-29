// LỜI GIẢI SAI: chỉ xét điểm trung bình, quên điều kiện "mọi môn".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPLOAI.INP", "r", stdin);
    freopen("XEPLOAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    while (n--) {
        long long sum = 0; char b[16];
        for (int j = 0; j < k; j++) { scanf("%15s", b); double x = atof(b); sum += llround(x * 10); }
        if (sum >= 80LL * k) puts("GIOI"); else if (sum >= 65LL * k) puts("KHA"); else if (sum >= 50LL * k) puts("TB"); else if (sum >= 35LL * k) puts("YEU"); else puts("KEM");
    }
}
