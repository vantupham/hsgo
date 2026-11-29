// Subtask 1: mẫu chỉ có chữ cái — đếm từ bằng đúng mẫu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAUKY.INP", "r", stdin);
    freopen("MAUKY.OUT", "w", stdout);
    string p; int n; cin >> p >> n; int ans = 0;
    for (int i = 0; i < n; i++) { string w; cin >> w; ans += w == p; }
    cout << ans << "\n";
}
