// Subtask 1: mô phỏng hàng đợi bằng mảng (mỗi lượt lấy việc đầu hàng, in tối đa Q trang, chưa xong thì về cuối hàng).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAYIN.INP", "r", stdin);
    freopen("MAYIN.OUT", "w", stdout);
    int n; long long q; cin >> n >> q;
    vector<long long> p(n + 1);
    for (int i = 1; i <= n; i++) cin >> p[i];
    vector<int> queue_;                       // hàng đợi: mảng + chỉ số đầu hàng
    for (int i = 1; i <= n; i++) queue_.push_back(i);
    size_t head = 0;
    vector<int> order;
    while (head < queue_.size()) {
        int j = queue_[head++];
        p[j] -= min(p[j], q);
        if (p[j] == 0) order.push_back(j); else queue_.push_back(j);
    }
    for (size_t i = 0; i < order.size(); i++) cout << order[i] << (i + 1 == order.size() ? '\n' : ' ');
}
