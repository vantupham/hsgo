// Tiệc cuối năm — công ty có N người, người 1 là giám đốc, mỗi người khác có đúng một cấp trên trực tiếp (cây gốc 1). Mời một nhóm
// người sao cho không mời cùng lúc một người và cấp trên trực tiếp của họ; tổng độ vui w lớn nhất.
// QHĐ trên cây: co[v] = tốt nhất trong cây con của v khi MỜI v = w_v + Σ khong[c]; khong[v] = tốt nhất khi KHÔNG mời v
// = Σ max(co[c], khong[c]) (c là cấp dưới trực tiếp). Tính từ lá lên: lấy thứ tự BFS từ gốc rồi duyệt ngược — không đệ quy (cây có
// thể là một đường dài 2·10^5 người). O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TIECNAM.INP", "r", stdin);
    freopen("TIECNAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> w(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &w[i]);
    vector<int> cha(n + 1, 0);
    vector<vector<int>> con(n + 1);
    for (int i = 2; i <= n; i++) { scanf("%d", &cha[i]); con[cha[i]].push_back(i); }
    vector<int> thu = {1};                        // thứ tự BFS
    for (size_t k = 0; k < thu.size(); k++) for (int c : con[thu[k]]) thu.push_back(c);
    vector<long long> co(n + 1, 0), khong(n + 1, 0);
    for (int k = n - 1; k >= 0; k--) {
        int v = thu[k];
        co[v] += w[v];
        if (v != 1) { co[cha[v]] += khong[v]; khong[cha[v]] += max(co[v], khong[v]); }
    }
    printf("%lld\n", max(co[1], khong[1]));
}
