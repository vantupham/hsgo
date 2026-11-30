// Biển số xe — đi lần lượt từng phần bằng một chỉ số i, mỗi phần một hàm nhỏ; luôn kiểm tra i còn trong xâu
// TRƯỚC khi đọc s[i]. Phần nào sai thì kết luận không hợp lệ ngay. Cuối cùng phải dùng hết xâu (i == độ dài).
#include <bits/stdc++.h>
using namespace std;
bool chuSo(const string& s, size_t i) { return i < s.size() && isdigit((unsigned char)s[i]); }
bool hopLe(const string& s) {
    size_t i = 0;
    // 1. mã vùng 11..99
    if (!chuSo(s, 0) || !chuSo(s, 1)) return false;
    int vung = (s[0] - '0') * 10 + (s[1] - '0');
    if (vung < 11) return false;
    i = 2;
    // 2. seri: chữ cái in hoa trừ I, O, Q, W; có thể thêm một chữ số 1..9
    if (i >= s.size() || s[i] < 'A' || s[i] > 'Z' || strchr("IOQW", s[i])) return false;
    i++;
    if (chuSo(s, i)) { if (s[i] == '0') return false; i++; }
    // 3. gạch ngang
    if (i >= s.size() || s[i] != '-') return false;
    i++;
    // 4. phần số: 4 chữ số, hoặc 3 chữ số . 2 chữ số; không toàn 0
    string con = s.substr(i), so;
    if (con.size() == 4) so = con;
    else if (con.size() == 6 && con[3] == '.') so = con.substr(0, 3) + con.substr(4);
    else return false;
    for (char c : so) if (!isdigit((unsigned char)c)) return false;
    return so.find_first_not_of('0') != string::npos;
}
int main() {
    freopen("BIENSO.INP", "r", stdin);
    freopen("BIENSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { string s; cin >> s; puts(hopLe(s) ? "CO" : "KHONG"); }
}
