// Tin đồn — mỗi bạn i chỉ kể cho đúng một bạn f(i): đồ thị hàm (mỗi đỉnh đúng một cạnh ra). Đi từ i theo f mãi sẽ rơi vào
// một chu trình: đường đi có dạng chữ ρ = "đuôi" rồi "vòng". Số bạn biết tin khi bắt đầu từ i = (độ dài đuôi) + (độ dài vòng).
// Tính cho mọi i trong O(N): trạng thái 0 = chưa xét, 1 = đang nằm trên đường đi hiện tại, 2 = đã có đáp án.
// Từ mỗi s chưa xét, đi theo f và ghi lại đường đi tới khi gặp đỉnh trạng thái khác 0.
//  - Gặp đỉnh trạng thái 1: vừa khép một vòng mới; mọi đỉnh trên vòng có đáp án = độ dài vòng.
//  - Các đỉnh còn lại trên đường đi (đuôi) xét NGƯỢC từ cuối: ans[x] = ans[f(x)] + 1.
// Không dùng đệ quy: đuôi có thể dài 2·10⁵.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TINDON.INP", "r", stdin);
    freopen("TINDON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> f(n + 1), ans(n + 1, 0), tt(n + 1, 0), vt(n + 1, 0), path;
    for (int i = 1; i <= n; i++) scanf("%d", &f[i]);
    for (int s = 1; s <= n; s++) {
        if (tt[s]) continue;
        path.clear();
        int u = s;
        while (tt[u] == 0) { tt[u] = 1; vt[u] = path.size(); path.push_back(u); u = f[u]; }
        int k = path.size();                                // đỉnh path[0..k) chưa có đáp án
        if (tt[u] == 1) {                                   // khép vòng: path[vt[u]..] là vòng
            int len = k - vt[u];
            for (int j = vt[u]; j < k; j++) { ans[path[j]] = len; tt[path[j]] = 2; }
            k = vt[u];
        }
        for (int j = k - 1; j >= 0; j--) { ans[path[j]] = ans[f[path[j]]] + 1; tt[path[j]] = 2; }
    }
    string out;
    for (int i = 1; i <= n; i++) { out += to_string(ans[i]); out += i < n ? ' ' : '\n'; }
    fputs(out.c_str(), stdout);
}
