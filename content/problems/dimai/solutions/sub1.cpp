// Subtask 1: lặp từng lượt — phòng chưa bị loại mà mọi cửa ra đều dẫn tới phòng đã bị loại (hoặc không có cửa ra) thì loại
// (chắc chắn dừng). Mỗi lượt duyệt hết M cửa; có thể cần tới N lượt: O(N · M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIMAI.INP", "r", stdin);
    freopen("DIMAI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> ea(m), eb(m);
    for (int i = 0; i < m; i++) scanf("%d %d", &ea[i], &eb[i]);
    vector<char> loai(n + 1, 0);
    while (true) {
        vector<char> conRa(n + 1, 0);                       // còn cửa ra tới phòng chưa bị loại
        for (int i = 0; i < m; i++) if (!loai[eb[i]]) conRa[ea[i]] = 1;
        bool doi = false;
        for (int u = 1; u <= n; u++) if (!loai[u] && !conRa[u]) { loai[u] = 1; doi = true; }
        if (!doi) break;
    }
    int dem = 0;
    for (int u = 1; u <= n; u++) dem += !loai[u];
    printf("%d\n", dem);
}
