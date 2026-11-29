// Từ xuất hiện nhiều nhất — sắp xếp các từ: những từ giống nhau đứng liền nhau thành nhóm.
// Duyệt các nhóm theo thứ tự từ điển, chỉ thay đáp án khi số lần LỚN HƠN HẲN: gặp bằng thì giữ từ nhỏ hơn (đến trước).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUTHUONG.INP", "r", stdin);
    freopen("TUTHUONG.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> w(n);
    for (auto& s : w) cin >> s;
    sort(w.begin(), w.end());
    int distinct = 0, best = 0; string bestW;
    for (int i = 0; i < n;) {
        int j = i;
        while (j < n && w[j] == w[i]) j++;
        distinct++;
        if (j - i > best) { best = j - i; bestW = w[i]; }
        i = j;
    }
    cout << distinct << "\n" << bestW << " " << best << "\n";
}
