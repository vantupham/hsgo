// LỜI GIẢI SAI (đôi khi): tính trung bình bằng số thực rồi so sánh >= 8.0. Sai số làm tròn có thể cho 7.9999999.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPLOAI.INP", "r", stdin);
    freopen("XEPLOAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    while (n--) {
        double sum = 0, mn = 100;
        for (int j = 0; j < k; j++) { double x; scanf("%lf", &x); sum += x; mn = min(mn, x); }
        double avg = sum / k;
        if (avg >= 8.0 && mn >= 6.5) puts("GIOI"); else if (avg >= 6.5 && mn >= 5.0) puts("KHA");
        else if (avg >= 5.0 && mn >= 3.5) puts("TB"); else if (avg >= 3.5 && mn >= 2.0) puts("YEU"); else puts("KEM");
    }
}
