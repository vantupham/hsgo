// LỜI GIẢI SAI: phép trừ không cộng thêm MOD — kết quả âm in ra số âm thay vì số dư không âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
static char tok[32];
int main() {
    freopen("HAUTONHAN.INP", "r", stdin);
    freopen("HAUTONHAN.OUT", "w", stdout);
    vector<ll> st;
    while (scanf("%31s", tok) == 1) {
        char c = tok[0];
        if (tok[1] == 0 && (c == '+' || c == '-' || c == '*')) {
            ll b = st.back(); st.pop_back(); ll a = st.back(); st.pop_back();
            st.push_back(c == '+' ? (a + b) % MOD : c == '-' ? (a - b) % MOD : a * b % MOD);
        } else st.push_back(atoll(tok) % MOD);
    }
    printf("%lld\n", st.back());
}
