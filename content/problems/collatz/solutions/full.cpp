// Dãy Collatz — tính sẵn số bước và giá trị lớn nhất cho mọi n <= 1e6 (ghi nhớ kết quả),
// rồi trả lời mỗi câu hỏi trong O(1). Giá trị trên đường đi có thể tới ~5,7e10: dùng long long.
#include <bits/stdc++.h>
using namespace std;
const int N = 1000000;
int stepsOf[N + 1];
long long maxOf[N + 1];
int main() {
    freopen("COLLATZ.INP", "r", stdin);
    freopen("COLLATZ.OUT", "w", stdout);
    stepsOf[1] = 0; maxOf[1] = 1;
    vector<long long> path;
    for (int n = 2; n <= N; n++) {
        path.clear();
        long long v = n;
        while (v >= n) {                       // đi tới khi gặp số nhỏ hơn n (đã tính xong)
            path.push_back(v);
            v = (v % 2 == 0) ? v / 2 : 3 * v + 1;
        }
        int st = stepsOf[v]; long long mx = maxOf[v];
        for (int i = (int)path.size() - 1; i >= 0; i--) {   // gán ngược (chỉ cần cho n, nhưng tính dần mx)
            st++; mx = max(mx, path[i]);
        }
        stepsOf[n] = st; maxOf[n] = mx;
    }
    int q; scanf("%d", &q);
    while (q--) { int n; scanf("%d", &n); printf("%d %lld\n", stepsOf[n], maxOf[n]); }
}
