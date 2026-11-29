// LỜI GIẢI SAI: thêm w vào map TRƯỚC khi đếm, nên từ đối xứng (như aba) tự ghép cặp với chính nó.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUDAONGUOC.INP", "r", stdin);
    freopen("TUDAONGUOC.OUT", "w", stdout);
    int n; cin >> n; map<string, int> cnt; long long ans = 0;
    for (int i = 0; i < n; i++) { string w; cin >> w; cnt[w]++; ans += cnt[string(w.rbegin(), w.rend())]; }
    cout << ans << "\n";
}
