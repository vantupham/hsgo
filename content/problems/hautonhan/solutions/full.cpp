// Máy tính hậu tố — biểu thức Ba Lan ngược: toán tử đứng SAU hai toán hạng ("3 4 −" nghĩa là 3 − 4).
// Ngăn xếp giá trị: gặp số thì đẩy vào; gặp toán tử thì bật b (đỉnh) rồi a, đẩy a ∘ b. Cuối cùng ngăn xếp còn đúng một giá trị.
// Toán hạng bật ra trước là toán hạng PHẢI. Tính theo modulo 10⁹ + 7, phép trừ cộng thêm MOD. O(số ký hiệu).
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
            st.push_back(c == '+' ? (a + b) % MOD : c == '-' ? (a - b + MOD) % MOD : a * b % MOD);
        } else st.push_back(atoll(tok) % MOD);
    }
    printf("%lld\n", st.back());
}
