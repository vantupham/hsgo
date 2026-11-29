// Phát quà — hai lượt quét.
//   L[i]: số quà tối thiểu nếu chỉ xét hàng xóm bên trái (tăng dần khi điểm tăng dần từ trái sang).
//   R[i]: tương tự với hàng xóm bên phải. Mỗi bạn nhận max(L[i], R[i]).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHATQUA.INP", "r", stdin);
    freopen("PHATQUA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> s(n);
    for (auto& v : s) scanf("%d", &v);
    vector<long long> L(n, 1), R(n, 1);
    for (int i = 1; i < n; i++) if (s[i] > s[i - 1]) L[i] = L[i - 1] + 1;
    for (int i = n - 2; i >= 0; i--) if (s[i] > s[i + 1]) R[i] = R[i + 1] + 1;
    long long total = 0;
    for (int i = 0; i < n; i++) total += max(L[i], R[i]);
    printf("%lld\n", total);
}
