// Đặt tên tài khoản — mỗi yêu cầu là một tên; nếu tên chưa ai dùng thì cấp đúng tên đó, ngược lại cấp tên+k với k ≥ 1 nhỏ nhất
// mà tên+k chưa ai dùng (kể cả những tên do người khác gõ trực tiếp, ví dụ "an1").
// Bảng băm used chứa mọi tên đã cấp; nxt[tên] nhớ k đã thử tới đâu — các tên+k nhỏ hơn chắc chắn đã bị dùng (tên không bao giờ bị
// xoá), nên mỗi tên gốc chỉ quét k tăng dần một lần trong cả bài. Tổng thời gian gần như O(N · độ dài tên).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TENDANGKY.INP", "r", stdin);
    freopen("TENDANGKY.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    unordered_set<string> used; used.reserve(4 * n);
    unordered_map<string, int> nxt; nxt.reserve(2 * n);
    string out, s;
    for (int i = 0; i < n; i++) {
        cin >> s;
        string kq;
        if (!used.count(s)) kq = s;
        else {
            int& k = nxt[s]; if (k == 0) k = 1;
            while (used.count(s + to_string(k))) k++;
            kq = s + to_string(k); k++;
        }
        used.insert(kq);
        out += kq; out += '\n';
    }
    fputs(out.c_str(), stdout);
}
