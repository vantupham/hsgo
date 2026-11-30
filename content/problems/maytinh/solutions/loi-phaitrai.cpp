// LỜI GIẢI SAI: chỉ thực hiện đỉnh khi độ ưu tiên LỚN HƠN HẲN — các phép cùng mức bị tính từ phải sang trái:
// 8 − 3 − 2 thành 8 − (3 − 2) = 7.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
vector<ll> gt; vector<char> tt;
int uuTien(char c) { return c == '*' ? 2 : (c == '+' || c == '-') ? 1 : 0; }
void tinh() {
    char o = tt.back(); tt.pop_back();
    ll b = gt.back(); gt.pop_back(); ll a = gt.back(); gt.pop_back();
    ll r = o == '+' ? (a + b) % MOD : o == '-' ? (a - b + MOD) % MOD : a * b % MOD;
    gt.push_back(r);
}
static char s[1000005];
int main() {
    freopen("MAYTINH.INP", "r", stdin);
    freopen("MAYTINH.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    for (int i = 0; i < n; i++) {
        char c = s[i];
        if (isdigit((unsigned char)c)) {
            ll v = 0;
            while (i < n && isdigit((unsigned char)s[i])) v = (v * 10 + (s[i++] - '0')) % MOD;
            i--; gt.push_back(v);
        } else if (c == '(') tt.push_back(c);
        else if (c == ')') { while (tt.back() != '(') tinh(); tt.pop_back(); }
        else {
            while (!tt.empty() && uuTien(tt.back()) > uuTien(c)) tinh();
            tt.push_back(c);
        }
    }
    while (!tt.empty()) tinh();
    printf("%lld\n", gt.back());
}
