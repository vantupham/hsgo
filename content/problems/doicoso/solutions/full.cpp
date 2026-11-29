// Đổi cơ số — bước 1: đổi X (cơ số a) sang giá trị: v = v·a + chữ số (đọc từ trái sang).
// Bước 2: đổi v sang cơ số b: lấy dư cho b liên tiếp, các chữ số thu được theo thứ tự ngược.
// Chữ số 10..35 viết bằng A..Z. Giá trị 0 phải in "0".
#include <bits/stdc++.h>
using namespace std;
int val(char c) { return isdigit((unsigned char)c) ? c - '0' : c - 'A' + 10; }
int main() {
    freopen("DOICOSO.INP", "r", stdin);
    freopen("DOICOSO.OUT", "w", stdout);
    int a, b; string x; cin >> a >> b >> x;
    unsigned long long v = 0;
    for (char c : x) v = v * a + val(c);
    const string D = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string r;
    do { r += D[v % b]; v /= b; } while (v > 0);        // do-while: v = 0 vẫn cho ra "0"
    reverse(r.begin(), r.end());
    cout << r << "\n";
}
