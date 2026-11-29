// Đếm xâu con khác nhau độ dài K — băm mọi đoạn độ dài K theo HAI modulo, ghép thành một khóa 64 bit,
// sắp xếp rồi đếm số khóa khác nhau. O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll M1 = 1000000007, M2 = 998244353, B = 131;
int main() {
    freopen("DEMXAUCON.INP", "r", stdin);
    freopen("DEMXAUCON.OUT", "w", stdout);
    int k; string s; cin >> k >> s;
    int n = s.size();
    if (k > n) { cout << 0 << "\n"; return 0; }
    ll pk1 = 1, pk2 = 1;
    for (int i = 0; i < k; i++) { pk1 = pk1 * B % M1; pk2 = pk2 * B % M2; }
    vector<ull> keys; keys.reserve(n - k + 1);
    ll h1 = 0, h2 = 0;
    for (int i = 0; i < n; i++) {
        h1 = (h1 * B + s[i]) % M1; h2 = (h2 * B + s[i]) % M2;
        if (i >= k) {                                     // bỏ ký tự s[i-k] khỏi cửa sổ
            h1 = ((h1 - s[i - k] * pk1) % M1 + M1) % M1;
            h2 = ((h2 - s[i - k] * pk2) % M2 + M2) % M2;
        }
        if (i >= k - 1) keys.push_back((ull)h1 * M2 + h2);
    }
    sort(keys.begin(), keys.end());
    cout << unique(keys.begin(), keys.end()) - keys.begin() << "\n";
}
