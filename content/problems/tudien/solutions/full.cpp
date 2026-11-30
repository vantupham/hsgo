// Từ điển rút gọn — hàm so sánh: độ dài khác nhau thì từ ngắn trước, cùng độ dài thì so như xâu.
// Sắp xếp xong, các từ giống nhau đứng liền nhau nên unique bỏ được trùng. O(N log N · 20).
#include <bits/stdc++.h>
using namespace std;
bool truoc(const string& a, const string& b) { return a.size() != b.size() ? a.size() < b.size() : a < b; }
int main() {
    freopen("TUDIEN.INP", "r", stdin);
    freopen("TUDIEN.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> w(n);
    for (auto& s : w) cin >> s;
    sort(w.begin(), w.end(), truoc);
    w.erase(unique(w.begin(), w.end()), w.end());
    for (auto& s : w) cout << s << "\n";
}
