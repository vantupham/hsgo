// Subtask 2: số không âm — so độ dài trước, cùng độ dài thì so như xâu. SAI với số âm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SAPXEPSO.INP", "r", stdin);
    freopen("SAPXEPSO.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> s(n);
    for (auto& x : s) cin >> x;
    sort(s.begin(), s.end(), [](const string& a, const string& b) { return a.size() != b.size() ? a.size() < b.size() : a < b; });
    for (auto& x : s) cout << x << "\n";
}
