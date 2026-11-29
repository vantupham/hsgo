// Giải nén xâu — gặp một chữ cái thì đọc tiếp các chữ số ngay sau nó thành một số (có thể nhiều chữ số).
// Không có chữ số nào nghĩa là chữ cái đó xuất hiện 1 lần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAINEN.INP", "r", stdin);
    freopen("GIAINEN.OUT", "w", stdout);
    string t; cin >> t;
    string res;
    for (size_t i = 0; i < t.size();) {
        char c = t[i++];
        long long k = 0; bool hasNum = false;
        while (i < t.size() && isdigit((unsigned char)t[i])) { k = k * 10 + (t[i] - '0'); i++; hasNum = true; }
        res.append(hasNum ? k : 1, c);
    }
    cout << res << "\n";
}
