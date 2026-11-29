// Subtask 1: mô phỏng bằng vector, xóa người bị loại. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVONG.INP", "r", stdin);
    freopen("DEMVONG.OUT", "w", stdout);
    long long n, k; cin >> n >> k;
    vector<int> v(n);
    iota(v.begin(), v.end(), 1);
    long long idx = 0;
    while (v.size() > 1) {
        idx = (idx + k - 1) % v.size();
        v.erase(v.begin() + idx);           // người tiếp theo đứng đúng vị trí idx sau khi xóa
    }
    cout << v[0] << "\n";
}
