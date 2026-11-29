// LỜI GIẢI SAI: đếm số vị trí sai rồi chia 2 — đó là đáp án khi được đổi chỗ HAI VỊ TRÍ BẤT KỲ, không phải hai vị trí kề nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOANDOI01.INP", "r", stdin);
    freopen("HOANDOI01.OUT", "w", stdout);
    string s; cin >> s; int n = s.size(), z = count(s.begin(), s.end(), '0');
    long long best = -1;
    for (int st = 0; st < 2; st++) { int need = st == 0 ? (n + 1) / 2 : n / 2; if (z != need) continue;
        long long mis = 0; for (int i = 0; i < n; i++) mis += s[i] != char('0' + ((i + st) % 2)); mis /= 2; if (best < 0 || mis < best) best = mis; }
    cout << best << "\n";
}
