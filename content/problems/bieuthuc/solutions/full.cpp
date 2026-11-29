// Tính biểu thức + − * (không ngoặc), lấy dư cho M = 10^9 + 7.
// Biểu thức là tổng các "hạng tử" có dấu; mỗi hạng tử là tích các số. Phép * làm trước nên:
//   gặp '*': nhân số tiếp theo vào hạng tử đang xét;
//   gặp '+' hoặc '−': cộng hạng tử (kèm dấu) vào tổng, bắt đầu hạng tử mới với dấu mới.
// Kết quả âm thì cộng M để đưa về [0, M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007;
int main() {
    freopen("BIEUTHUC.INP", "r", stdin);
    freopen("BIEUTHUC.OUT", "w", stdout);
    string s; cin >> s;
    ll sum = 0, term = 0; int sign = 1; char op = '+';
    size_t i = 0;
    while (i < s.size()) {
        ll x = 0;
        while (i < s.size() && isdigit((unsigned char)s[i])) x = x * 10 + (s[i++] - '0');
        x %= M;
        if (op == '*') term = term * x % M;
        else { sum = (sum + sign * term) % M; term = x; sign = op == '+' ? 1 : -1; }
        if (i < s.size()) op = s[i++];
    }
    sum = (sum + sign * term) % M;
    cout << (sum % M + M) % M << "\n";
}
