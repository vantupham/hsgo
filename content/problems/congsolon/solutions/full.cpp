// Cộng số lớn — cộng từ hàng đơn vị (cuối xâu) về đầu, giữ số nhớ; nhớ thêm chữ số 1 nếu còn nhớ ở cuối.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CONGSOLON.INP", "r", stdin);
    freopen("CONGSOLON.OUT", "w", stdout);
    string a, b; cin >> a >> b;
    string r;
    int i = a.size() - 1, j = b.size() - 1, carry = 0;
    while (i >= 0 || j >= 0 || carry) {
        int s = carry;
        if (i >= 0) s += a[i--] - '0';
        if (j >= 0) s += b[j--] - '0';
        r += char('0' + s % 10);
        carry = s / 10;
    }
    reverse(r.begin(), r.end());        // r đang được ghi ngược (đơn vị trước)
    cout << r << "\n";
}
