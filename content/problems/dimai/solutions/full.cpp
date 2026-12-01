// Đi mãi không dừng — từ phòng u có thể đi mãi khi và chỉ khi từ u tới được một CHU TRÌNH. Làm ngược lại: phòng không có
// cửa ra thì chắc chắn dừng; phòng mà MỌI cửa ra đều dẫn tới phòng "chắc chắn dừng" thì cũng chắc chắn dừng. Đây là Kahn
// theo BẬC RA trên đồ thị ngược: đếm bậc ra, đẩy các phòng bậc ra 0; lấy v ra, với mỗi phòng u có cửa u → v thì giảm bậc
// ra của u, về 0 thì đẩy u. Phòng không bao giờ được đẩy có ít nhất một cửa ra dẫn tới phòng không "chắc chắn dừng" —
// đi mãi được. O(N + M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIMAI.INP", "r", stdin);
    freopen("DIMAI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> nguoc(n + 1);
    vector<int> ra(n + 1, 0), q;
    for (int i = 0; i < m; i++) { int a, b; scanf("%d %d", &a, &b); nguoc[b].push_back(a); ra[a]++; }
    for (int i = 1; i <= n; i++) if (ra[i] == 0) q.push_back(i);
    for (size_t h = 0; h < q.size(); h++) for (int u : nguoc[q[h]]) if (--ra[u] == 0) q.push_back(u);
    printf("%d\n", n - (int)q.size());
}
