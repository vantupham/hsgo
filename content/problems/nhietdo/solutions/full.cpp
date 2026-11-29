// Thống kê nhiệt độ — một lần duyệt, khởi tạo max/min bằng phần tử đầu, tổng long long,
// trung bình làm tròn XUỐNG (kể cả khi âm).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHIETDO.INP", "r", stdin);
    freopen("NHIETDO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long mx = 0, mn = 0, sum = 0; int pmx = 0, pmn = 0;
    for (int i = 1; i <= n; i++) {
        long long a; scanf("%lld", &a);
        sum += a;
        if (i == 1 || a > mx) { mx = a; pmx = i; }     // > : giữ vị trí ĐẦU TIÊN của max
        if (i == 1 || a <= mn) { mn = a; pmn = i; }    // <= : lấy vị trí CUỐI CÙNG của min
    }
    long long avg = sum / n;
    if (sum % n != 0 && sum < 0) avg--;                // làm tròn xuống
    printf("%lld %d %lld %d %lld\n", mx, pmx, mn, pmn, avg);
}
