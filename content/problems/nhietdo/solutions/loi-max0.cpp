// LỜI GIẢI SAI: khởi tạo max = 0 -> sai khi mọi nhiệt độ đều âm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHIETDO.INP", "r", stdin);
    freopen("NHIETDO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long mx = 0, mn = LLONG_MAX, sum = 0; int pmx = 0, pmn = 0;
    for (int i = 1; i <= n; i++) { long long a; scanf("%lld", &a); sum += a;
        if (a > mx) { mx = a; pmx = i; } if (a <= mn) { mn = a; pmn = i; } }
    long long avg = sum / n; if (sum % n != 0 && sum < 0) avg--;
    printf("%lld %d %lld %d %lld\n", mx, pmx, mn, pmn, avg);
}
