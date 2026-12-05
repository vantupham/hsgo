// Lưu các tên đã cấp trong một vector và tìm tuần tự: mỗi lần kiểm tra một tên tốn O(N), cả bài O(N²). Chỉ dùng được khi N nhỏ.
// (Vẫn nhớ k đã thử tới đâu cho từng tên gốc, để một tên lặp nhiều lần không bị thử lại từ k = 1.)
#include <bits/stdc++.h>
using namespace std;
vector<string> ds;
map<string, int> nxt;
bool daDung(const string& t) { for (auto& x : ds) if (x == t) return true; return false; }
int main() {
    freopen("TENDANGKY.INP", "r", stdin);
    freopen("TENDANGKY.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    string s;
    for (int i = 0; i < n; i++) {
        cin >> s;
        string kq = s;
        if (daDung(kq)) {
            int& k = nxt[s]; if (k == 0) k = 1;
            while (daDung(s + to_string(k))) k++;
            kq = s + to_string(k); k++;
        }
        ds.push_back(kq);
        printf("%s\n", kq.c_str());
    }
}
