// LỜI GIẢI SAI: "tham lam" một lượt — gặp chỗ lệch thì bỏ qua ký tự bên trái nếu s[i+1] == s[j], ngược lại bỏ ký tự bên phải,
// rồi đi tiếp. Khi cả hai cách đều khớp ở bước đầu, có thể chọn sai nhánh mà không quay lại: "abbab" (xóa a cuối được abba)
// bị trả lời KHONG.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GANDOIXUNG.INP", "r", stdin);
    freopen("GANDOIXUNG.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) {
        string s; cin >> s;
        int i = 0, j = (int)s.size() - 1, xoa = 0; bool ok = true;
        while (i < j) {
            if (s[i] == s[j]) { i++; j--; continue; }
            if (xoa) { ok = false; break; }
            xoa = 1;
            if (s[i + 1] == s[j]) i++; else j--;
        }
        cout << (ok ? "CO" : "KHONG") << "\n";
    }
}
