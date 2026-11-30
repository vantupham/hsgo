// Phần tử thứ K của hai dãy — đoạn A[l1..r1] và B[l2..r2] đều đã sắp không giảm; tìm số nhỏ thứ k của hợp hai đoạn.
// Chia để trị trên k: lấy i = min(độ dài A, k/2), j = min(độ dài B, k/2) (nếu k = 1 thì so hai phần tử đầu).
// Nếu A[l1 + i − 1] ≤ B[l2 + j − 1] thì mỗi phần tử trong i phần tử đầu của A chỉ có thể có tối đa i + j − 1 < k số
// đứng trước nó, nên không phải số thứ k: bỏ chúng (l1 += i, k −= i). Ngược lại bỏ j phần tử đầu của B.
// Mỗi bước k giảm khoảng một nửa (hoặc một đoạn hết): O(log k) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THUKHAIDAY.INP", "r", stdin);
    freopen("THUKHAIDAY.OUT", "w", stdout);
    int n, m, q; scanf("%d %d %d", &n, &m, &q);
    vector<ll> A(n + 1), B(m + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &A[i]);
    for (int i = 1; i <= m; i++) scanf("%lld", &B[i]);
    string out;
    while (q--) {
        int l1, r1, l2, r2; ll k; scanf("%d %d %d %d %lld", &l1, &r1, &l2, &r2, &k);
        ll kq;
        while (true) {
            int la = r1 - l1 + 1, lb = r2 - l2 + 1;
            if (la <= 0) { kq = B[l2 + k - 1]; break; }
            if (lb <= 0) { kq = A[l1 + k - 1]; break; }
            if (k == 1) { kq = min(A[l1], B[l2]); break; }
            int i = (int)min<ll>(la, k / 2), j = (int)min<ll>(lb, k / 2);
            if (A[l1 + i - 1] <= B[l2 + j - 1]) { l1 += i; k -= i; }
            else { l2 += j; k -= j; }
        }
        out += to_string(kq); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
