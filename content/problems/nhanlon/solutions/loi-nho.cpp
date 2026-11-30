// LỜI GIẢI SAI: kết quả chỉ có max(n, m) + 1 chữ số — quên rằng tích của số n chữ số và số m chữ số có thể dài n + m chữ số,
// nên phần nhớ ở hàng cao nhất bị mất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHANLON.INP", "r", stdin);
    freopen("NHANLON.OUT", "w", stdout);
    string A, B; cin >> A >> B;
    int n = A.size(), m = B.size(), L = max(n, m) + 1;
    vector<long long> kq(n + m, 0);
    for (int i = 0; i < n; i++) for (int j = 0; j < m; j++) kq[i + j] += (A[n - 1 - i] - '0') * (B[m - 1 - j] - '0');
    for (int k = 0; k + 1 < L; k++) { kq[k + 1] += kq[k] / 10; kq[k] %= 10; }
    kq[L - 1] %= 10;
    int k = L - 1;
    while (k > 0 && kq[k] == 0) k--;
    string s; for (; k >= 0; k--) s += char('0' + kq[k]);
    cout << s << "\n";
}
