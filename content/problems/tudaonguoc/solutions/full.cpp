// Cặp từ đảo ngược — duyệt từ trái sang; khi tới từ w, mọi từ đứng TRƯỚC bằng reverse(w) tạo với w một cặp.
// map đếm các từ đã gặp; cộng cnt[reverse(w)] TRƯỚC khi thêm w vào map (để từ đối xứng không tự ghép với chính nó).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUDAONGUOC.INP", "r", stdin);
    freopen("TUDAONGUOC.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    map<string, int> cnt;
    long long ans = 0;                          // tới khoảng N^2 / 2 = 2·10^10 cặp
    for (int i = 0; i < n; i++) {
        string w; cin >> w;
        string r(w.rbegin(), w.rend());
        auto it = cnt.find(r);
        if (it != cnt.end()) ans += it->second;
        cnt[w]++;
    }
    cout << ans << "\n";
}
