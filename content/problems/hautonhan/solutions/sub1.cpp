// Subtask 1: lặp lại — tìm toán tử đầu tiên, thay "a b ∘" bằng kết quả trong danh sách, cho tới khi còn một số. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
static char tok[32];
int main() {
    freopen("HAUTONHAN.INP", "r", stdin);
    freopen("HAUTONHAN.OUT", "w", stdout);
    vector<ll> v; vector<char> op;                  // op[i] = 0 nếu v[i] là số
    while (scanf("%31s", tok) == 1) {
        char c = tok[0];
        if (tok[1] == 0 && (c == '+' || c == '-' || c == '*')) { v.push_back(0); op.push_back(c); }
        else { v.push_back(atoll(tok) % MOD); op.push_back(0); }
    }
    while (v.size() > 1) {
        size_t i = 0; while (op[i] == 0) i++;
        ll a = v[i - 2], b = v[i - 1]; char c = op[i];
        ll r = c == '+' ? (a + b) % MOD : c == '-' ? (a - b + MOD) % MOD : a * b % MOD;
        v.erase(v.begin() + i - 2, v.begin() + i + 1); op.erase(op.begin() + i - 2, op.begin() + i + 1);
        v.insert(v.begin() + i - 2, r); op.insert(op.begin() + i - 2, 0);
    }
    printf("%lld\n", v[0]);
}
