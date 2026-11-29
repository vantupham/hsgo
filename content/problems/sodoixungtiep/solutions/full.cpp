// Số đối xứng kế tiếp — lấy nửa trái (kể cả chữ số giữa) rồi soi gương sang phải được P.
// Nếu P > N thì P là đáp án. Ngược lại tăng nửa trái thêm 1 (cộng có nhớ) rồi soi gương lại.
// Nếu nửa trái toàn chữ số 9 (vd. N = 999) thì đáp án là 1 0…0 1 dài hơn N một chữ số.
#include <bits/stdc++.h>
using namespace std;
string soiGuong(string s) {                          // giữ nửa trái, chép ngược sang nửa phải
    int n = s.size();
    for (int i = 0; i < n / 2; i++) s[n - 1 - i] = s[i];
    return s;
}
bool lonHon(const string& a, const string& b) { return a.size() != b.size() ? a.size() > b.size() : a > b; }
int main() {
    freopen("SODOIXUNGTIEP.INP", "r", stdin);
    freopen("SODOIXUNGTIEP.OUT", "w", stdout);
    string n; cin >> n;
    string p = soiGuong(n);
    if (lonHon(p, n)) { cout << p << "\n"; return 0; }
    int len = n.size(), giua = (len - 1) / 2;
    if (n.find_first_not_of('9') == string::npos) { cout << '1' << string(len - 1, '0') << '1' << "\n"; return 0; }
    int i = giua;
    while (p[i] == '9') { p[i] = '0'; i--; }              // cộng 1 vào nửa trái, có nhớ
    p[i]++;
    cout << soiGuong(p) << "\n";
}
