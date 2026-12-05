// Bảng băm các tên đã cấp, nhưng mỗi lần trùng lại thử k từ 1: một tên gốc xuất hiện M lần tốn O(M²) lần tra bảng.
// Đủ nhanh khi mỗi tên xuất hiện ít lần (subtask 2), quá chậm khi một tên lặp lại hàng vạn lần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TENDANGKY.INP", "r", stdin);
    freopen("TENDANGKY.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    unordered_set<string> used;
    string s;
    for (int i = 0; i < n; i++) {
        cin >> s;
        string kq = s;
        for (int k = 1; used.count(kq); k++) kq = s + to_string(k);
        used.insert(kq);
        printf("%s\n", kq.c_str());
    }
}
