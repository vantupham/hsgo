// LỜI GIẢI SAI: nhân đôi các chữ số ở vị trí thứ 2, 4, … tính từ BÊN TRÁI. Chỉ đúng khi độ dài mã là số chẵn.
#include <bits/stdc++.h>
using namespace std;
bool hopLe(const string& s) { int sum = 0; for (size_t i = 0; i < s.size(); i++) { int d = s[i] - '0'; if (i % 2 == 0) { d *= 2; if (d > 9) d -= 9; } sum += d; } return sum % 10 == 0; }
int main() {
    freopen("LUHN.INP", "r", stdin);
    freopen("LUHN.OUT", "w", stdout);
    int n; cin >> n;
    while (n--) { string s; cin >> s; size_t q = s.find('?');
        if (q == string::npos) { cout << (hopLe(s) ? "DUNG" : "SAI") << "\n"; continue; }
        for (char d = '0'; d <= '9'; d++) { s[q] = d; if (hopLe(s)) { cout << d << "\n"; break; } } }
}
