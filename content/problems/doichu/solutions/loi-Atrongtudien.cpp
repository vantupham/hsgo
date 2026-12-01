// LỜI GIẢI SAI: coi như A chắc chắn có trong từ điển — tìm vị trí của A trong danh sách rồi BFS từ đó; không tìm thấy thì
// in -1. Đề cho phép A không phải từ có nghĩa (chỉ các từ SAU mỗi bước mới phải có).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICHU.INP", "r", stdin);
    freopen("DOICHU.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    static char buf[16];
    auto ma = [&](const char* s) { int x = 0; for (int i = 0; i < L; i++) x = x * 26 + (s[i] - 'a'); return x; };
    vector<int> tu(n);
    for (auto& x : tu) { scanf("%15s", buf); x = ma(buf); }
    scanf("%15s", buf); int A = ma(buf);
    scanf("%15s", buf); int B = ma(buf);
    if (A == B) { printf("0\n"); return 0; }
    sort(tu.begin(), tu.end());
    auto tim = [&](int x) { int i = lower_bound(tu.begin(), tu.end(), x) - tu.begin(); return i < n && tu[i] == x ? i : -1; };
    int s = tim(A);
    if (s < 0) { printf("-1\n"); return 0; }
    vector<int> mu(L); mu[L - 1] = 1; for (int i = L - 2; i >= 0; i--) mu[i] = mu[i + 1] * 26;
    vector<int> d(n, -1), q{s}; d[s] = 0;
    for (size_t h = 0; h < q.size(); h++) {
        int w = tu[q[h]];
        for (int p = 0; p < L; p++) {
            int c = w / mu[p] % 26, goc = w - c * mu[p];
            for (int k = 0; k < 26; k++) if (k != c) {
                int i = tim(goc + k * mu[p]);
                if (i >= 0 && d[i] < 0) { d[i] = d[q[h]] + 1; if (tu[i] == B) { printf("%d\n", d[i]); return 0; } q.push_back(i); }
            }
        }
    }
    printf("-1\n");
}
