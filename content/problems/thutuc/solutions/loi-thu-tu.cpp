// LỜI GIẢI SAI: tính độ dời theo thứ tự i = 1, 2, …, M — khi tính thủ tục i, các thủ tục nó gọi CHƯA được tính (vẫn bằng 0).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
int main() {
    freopen("THUTUC.INP", "r", stdin);
    freopen("THUTUC.OUT", "w", stdout);
    int m; cin >> m; vector<vector<string>> tt(m + 1);
    for (int i = 1; i <= m; i++) { int k; cin >> k; tt[i].resize(k); for (auto& t : tt[i]) cin >> t; }
    vector<ll> dx(m + 1), dy(m + 1);
    for (int i = 1; i <= m; i++) for (auto& t : tt[i]) { if (t == "U") dy[i]++; else if (t == "D") dy[i]--; else if (t == "R") dx[i]++; else if (t == "L") dx[i]--;
        else { int j = stoi(t); dx[i] += dx[j]; dy[i] += dy[j]; } dx[i] %= MOD; dy[i] %= MOD; }
    cout << (dx[1] % MOD + MOD) % MOD << " " << (dy[1] % MOD + MOD) % MOD << "\n";
}
