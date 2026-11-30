// Bàn tròn — cửa sổ trượt độ dài K. Để xử lý vòng tròn, nhân đôi dãy: b = a₁ … a_N a₁ … a_N; mọi nhóm K ghế liền nhau
// là một đoạn b[i..i+K−1] với i = 1..N. Giữ tổng cửa sổ: dịch sang phải thì cộng phần tử mới, trừ phần tử vừa ra.
// Khởi tạo đáp án bằng tổng cửa sổ đầu tiên (không phải 0: mọi phần quà có thể âm). Tổng tới 5·10^14: long long. O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BANTRON.INP", "r", stdin);
    freopen("BANTRON.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> b(2 * n);
    for (int i = 0; i < n; i++) { scanf("%lld", &b[i]); b[i + n] = b[i]; }
    ll s = 0;
    for (int i = 0; i < k; i++) s += b[i];
    ll best = s;
    for (int i = 1; i < n; i++) {        // cửa sổ b[i..i+k−1]
        s += b[i + k - 1] - b[i - 1];
        best = max(best, s);
    }
    printf("%lld\n", best);
}
