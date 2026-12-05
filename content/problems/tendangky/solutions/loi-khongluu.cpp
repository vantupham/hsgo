// LỜI GIẢI SAI: có kiểm tra tên+k trong bảng các tên đã dùng, nhưng chỉ lưu tên GỐC người dùng gõ vào, không lưu tên+k đã cấp.
// Sau khi "an" được cấp "an1", một người gõ trực tiếp "an1" vẫn được cấp "an1" — hai tài khoản trùng tên.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TENDANGKY.INP", "r", stdin);
    freopen("TENDANGKY.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    unordered_set<string> used;
    unordered_map<string, int> nxt;
    string s;
    for (int i = 0; i < n; i++) {
        cin >> s;
        string kq;
        if (!used.count(s)) kq = s;
        else {
            int& k = nxt[s]; if (k == 0) k = 1;
            while (used.count(s + to_string(k))) k++;
            kq = s + to_string(k); k++;
        }
        used.insert(s);
        printf("%s\n", kq.c_str());
    }
}
