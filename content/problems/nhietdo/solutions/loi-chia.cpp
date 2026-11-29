// LỜI GIẢI SAI: trung bình = sum / n (C++ làm tròn về 0, sai khi tổng âm).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHIETDO.INP", "r", stdin);
    freopen("NHIETDO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long mx = 0, mn = 0, sum = 0; int pmx = 0, pmn = 0;
    for (int i = 1; i <= n; i++) { long long a; scanf("%lld", &a); sum += a;
        if (i == 1 || a > mx) { mx = a; pmx = i; } if (i == 1 || a <= mn) { mn = a; pmn = i; } }
    printf("%lld %d %lld %d %lld\n", mx, pmx, mn, pmn, sum / n);
}
