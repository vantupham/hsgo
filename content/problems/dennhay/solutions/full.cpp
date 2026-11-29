// Dãy đèn nhấp nháy — trạng thái sau chỉ phụ thuộc trạng thái trước, và chỉ có 2^N <= 2^20 trạng thái.
// Nên sau không quá 2^N giây, một trạng thái phải lặp lại; từ đó mọi thứ lặp lại theo chu kỳ.
// Lưu trạng thái dạng số nhị phân (bit i = bóng i). lanDau[x] = giây đầu tiên gặp trạng thái x (−1 nếu chưa gặp).
// Gặp lại x ở giây t, lần đầu ở giây s: các giây s, s+1, … lặp với chu kỳ t − s. Trạng thái giây K (K >= s)
// bằng trạng thái giây s + (K − s) mod (t − s). Chú ý: trạng thái ban đầu CHƯA CHẮC nằm trong chu kỳ (s có thể > 0).
// Bước mô phỏng tính trạng thái MỚI từ trạng thái CŨ, không ghi đè lên chính nó.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
int buoc(int x) {
    int mask = (1 << n) - 1;
    return ((x << 1) ^ (x >> 1)) & mask;            // bóng i sáng khi đúng một trong hai bóng kề sáng: XOR
}
int main() {
    freopen("DENNHAY.INP", "r", stdin);
    freopen("DENNHAY.OUT", "w", stdout);
    ll k; char s[32]; scanf("%d %lld %s", &n, &k, s);
    int x = 0;
    for (int i = 0; i < n; i++) if (s[i] == '1') x |= 1 << i;
    vector<int> lanDau(1 << n, -1), lichSu;
    while (lanDau[x] == -1) { lanDau[x] = lichSu.size(); lichSu.push_back(x); x = buoc(x); }
    ll st = lanDau[x], t = lichSu.size();             // trạng thái giây t trùng trạng thái giây st
    int kq = k < t ? lichSu[k] : lichSu[st + (k - st) % (t - st)];
    for (int i = 0; i < n; i++) putchar(kq >> i & 1 ? '1' : '0');
    putchar('\n');
}
