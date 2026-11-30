// LỜI GIẢI SAI: đếm số cặp nghịch thế (số lần đổi chỗ HAI PHẦN TỬ KỀ NHAU như sắp xếp nổi bọt). Đề cho đổi hai phần tử
// bất kỳ, nên thường cần ít hơn: 3 2 1 có 3 nghịch thế nhưng chỉ cần 1 lần đổi 3 với 1.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICHO.INP", "r", stdin);
    freopen("DOICHO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    long long c = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) c += a[i] > a[j];
    printf("%lld\n", c);
}
