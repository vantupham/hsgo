// LỜI GIẢI SAI: bỏ MỌI số 0 ở đầu kết quả — khi tích bằng 0 (A hoặc B bằng 0) thì in ra dòng rỗng thay vì "0".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHANLON.INP", "r", stdin);
    freopen("NHANLON.OUT", "w", stdout);
    string A, B; cin >> A >> B;
    int n = A.size(), m = B.size();
    vector<int> kq(n + m, 0);
    for (int i = 0; i < n; i++) for (int j = 0; j < m; j++) kq[i + j] += (A[n - 1 - i] - '0') * (B[m - 1 - j] - '0');
    for (int k = 0; k + 1 < n + m; k++) { kq[k + 1] += kq[k] / 10; kq[k] %= 10; }
    int k = n + m - 1;
    while (k >= 0 && kq[k] == 0) k--;
    string s; for (; k >= 0; k--) s += char('0' + kq[k]);
    cout << s << "\n";
}
