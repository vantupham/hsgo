// Kiểm tra mã Luhn — hàm luhnSum tính tổng theo thuật toán; hàm hopLe kiểm tra tổng chia hết cho 10.
// Câu hỏi có dấu '?': thử lần lượt chữ số 0..9 vào chỗ trống, dùng lại đúng hàm hopLe.
#include <bits/stdc++.h>
using namespace std;
int luhnSum(const string& s) {
    int sum = 0;
    for (int i = (int)s.size() - 1, k = 0; i >= 0; i--, k++) {     // k = 0 là chữ số tận cùng bên phải
        int d = s[i] - '0';
        if (k % 2 == 1) { d *= 2; if (d > 9) d -= 9; }
        sum += d;
    }
    return sum;
}
bool hopLe(const string& s) { return luhnSum(s) % 10 == 0; }
int main() {
    freopen("LUHN.INP", "r", stdin);
    freopen("LUHN.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    while (n--) {
        string s; cin >> s;
        size_t q = s.find('?');
        if (q == string::npos) { cout << (hopLe(s) ? "DUNG" : "SAI") << "\n"; continue; }
        for (char d = '0'; d <= '9'; d++) { s[q] = d; if (hopLe(s)) { cout << d << "\n"; break; } }
    }
}
