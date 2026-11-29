// Ghép số lớn nhất — đặt a trước b khi a + b > b + a (so như xâu, hai xâu cùng độ dài).
// Quan hệ này là một thứ tự hợp lệ, nên sắp xếp theo nó cho cách ghép tốt nhất.
// Nếu kết quả bắt đầu bằng '0' thì mọi số đều là 0: in "0".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GHEPSO.INP", "r", stdin);
    freopen("GHEPSO.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> a(n);
    for (auto& s : a) cin >> s;
    sort(a.begin(), a.end(), [](const string& x, const string& y) { return x + y > y + x; });
    string r;
    for (auto& s : a) r += s;
    if (r[0] == '0') r = "0";
    cout << r << "\n";
}
