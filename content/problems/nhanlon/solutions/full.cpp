// Nhân số lớn — như nhân tay theo cột. Lưu chữ số theo thứ tự NGƯỢC (hàng đơn vị ở chỉ số 0).
// Chữ số thứ i của A nhân chữ số thứ j của B góp vào hàng i + j: kq[i + j] += a[i] · b[j].
// Cộng dồn hết rồi mới xử lý nhớ một lượt từ hàng thấp lên (mỗi ô tối đa 5000 · 81 < 4.1·10^5, vừa int).
// Tích có không quá n + m chữ số; bỏ các số 0 thừa ở đầu nhưng giữ lại ít nhất một chữ số (tích bằng 0 in "0").
#include <bits/stdc++.h>
using namespace std;
string nhan(const string& A, const string& B) {
    int n = A.size(), m = B.size();
    vector<int> kq(n + m, 0);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            kq[i + j] += (A[n - 1 - i] - '0') * (B[m - 1 - j] - '0');
    for (int k = 0; k + 1 < n + m; k++) { kq[k + 1] += kq[k] / 10; kq[k] %= 10; }
    int k = n + m - 1;
    while (k > 0 && kq[k] == 0) k--;
    string s;
    for (; k >= 0; k--) s += char('0' + kq[k]);
    return s;
}
int main() {
    freopen("NHANLON.INP", "r", stdin);
    freopen("NHANLON.OUT", "w", stdout);
    string a, b; cin >> a >> b;
    cout << nhan(a, b) << "\n";
}
