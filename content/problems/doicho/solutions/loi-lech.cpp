// LỜI GIẢI SAI: đếm số phần tử đang sai chỗ rồi trừ 1 — chỉ đúng khi các phần tử sai chỗ tạo thành MỘT chu trình.
// Ví dụ 2 1 4 3: 4 phần tử sai chỗ nhưng chỉ cần 2 lần đổi (hai chu trình độ dài 2), không phải 3.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICHO.INP", "r", stdin);
    freopen("DOICHO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    vector<int> b = a; sort(b.begin(), b.end());
    int sai = 0; for (int i = 0; i < n; i++) sai += a[i] != b[i];
    printf("%d\n", max(0, sai - 1));
}
