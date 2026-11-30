// Subtask 1: không có ngoặc. Tính theo từng hạng tử: hạng tử là tích các số nối bằng '*'; cộng/trừ các hạng tử.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
static char s[1000005];
int main() {
    freopen("MAYTINH.INP", "r", stdin);
    freopen("MAYTINH.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    ll tong = 0, hang = 1; int dau = 1; int i = 0;
    while (i < n) {
        if (s[i] == '(' || s[i] == ')') { i++; continue; }         // không xử lý ngoặc
        ll v = 0;
        while (i < n && isdigit((unsigned char)s[i])) v = (v * 10 + (s[i++] - '0')) % MOD;
        hang = hang * v % MOD;
        if (i == n || s[i] != '*') { tong = (tong + dau * hang % MOD + MOD) % MOD; hang = 1; if (i < n) dau = s[i] == '+' ? 1 : -1; }
        i++;
    }
    printf("%lld\n", tong);
}
