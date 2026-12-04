// LỜI GIẢI SAI: xét robot từ trái sang, mỗi robot chọn trạm GẦN NHẤT còn trống. Robot 2, 3 và trạm 0, 3: robot 2 lấy trạm 3,
// robot 3 phải đi về trạm 0 (tổng 4), trong khi ghép 2–0, 3–3 chỉ tốn 2. (Còn chậm O(N²).)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRAMSAC.INP", "r", stdin);
    freopen("TRAMSAC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> x(n), y(n);
    for (auto& v : x) scanf("%lld", &v);
    for (auto& v : y) scanf("%lld", &v);
    sort(x.begin(), x.end());
    vector<char> da(n, 0);
    long long tong = 0;
    for (int i = 0; i < n; i++) {
        int b = -1;
        for (int j = 0; j < n; j++) if (!da[j] && (b < 0 || llabs(x[i] - y[j]) < llabs(x[i] - y[b]))) b = j;
        da[b] = 1; tong += llabs(x[i] - y[b]);
    }
    printf("%lld\n", tong);
}
