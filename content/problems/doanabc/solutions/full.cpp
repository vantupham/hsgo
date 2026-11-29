// Đoạn chứa đủ a, b, c — với mỗi điểm cuối r, gọi last[c] là vị trí gần nhất <= r của chữ c.
// Đoạn [l, r] chứa đủ ba chữ khi l <= min(last[a], last[b], last[c]): có min(...) + 1 cách chọn l (đánh số từ 0).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANABC.INP", "r", stdin);
    freopen("DOANABC.OUT", "w", stdout);
    string s; cin >> s;
    long long last[3] = {-1, -1, -1}, ans = 0;          // đáp án tới khoảng N^2 / 2 = 5·10^11
    for (long long r = 0; r < (long long)s.size(); r++) {
        if (s[r] >= 'a' && s[r] <= 'c') last[s[r] - 'a'] = r;
        long long m = min({last[0], last[1], last[2]});
        if (m >= 0) ans += m + 1;
    }
    cout << ans << "\n";
}
