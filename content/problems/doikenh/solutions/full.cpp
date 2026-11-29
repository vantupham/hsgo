// Đổi kênh TV — lời giải đầy đủ O(N + M + Q)
// nxt[c] = kênh thích của người GẦN TV NHẤT ghét kênh c (0 nếu không ai ghét).
// Đồ thị hàm trên các kênh: tính sẵn kết quả cho mọi kênh, không đệ quy.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIKENH.INP", "r", stdin);
    freopen("DOIKENH.OUT", "w", stdout);
    int n, m;
    scanf("%d %d", &n, &m);
    vector<int> nxt(m + 1, 0);
    for (int i = 1; i <= n; i++) {
        int b, a;
        scanf("%d %d", &b, &a);
        if (nxt[b] == 0) nxt[b] = a;          // chỉ người đầu tiên (gần TV nhất) có tác dụng
    }
    vector<int> state(m + 1, 0), last(m + 1, 0);  // 0: chưa xét, 1: đang xét, 2: xong
    vector<long long> steps(m + 1, 0);
    vector<int> path;
    for (int s = 1; s <= m; s++) {
        if (state[s]) continue;
        path.clear();
        int c = s;
        while (state[c] == 0) {
            state[c] = 1;
            path.push_back(c);
            if (nxt[c] == 0) break;
            c = nxt[c];
        }
        // c: kênh cuối của đường đi
        long long k; int fin;
        if (state[c] == 1 && nxt[c] == 0 && path.back() == c) {   // dừng tại c
            k = 0; fin = c; steps[c] = 0; last[c] = c; state[c] = 2; path.pop_back();
        } else if (state[c] == 1) {                                  // gặp lại kênh trên đường: lặp vô hạn
            k = -1; fin = 0;
        } else {                                                     // gặp kênh đã tính xong
            k = steps[c]; fin = last[c];
        }
        for (int i = (int)path.size() - 1; i >= 0; i--) {
            int v = path[i];
            if (k >= 0) k++;
            steps[v] = k; last[v] = fin; state[v] = 2;
        }
    }
    int q;
    scanf("%d", &q);
    while (q--) {
        int p;
        scanf("%d", &p);
        if (steps[p] < 0) printf("-1\n");
        else printf("%lld %d\n", steps[p], last[p]);
    }
}
