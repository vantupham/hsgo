// Màn hình LED — mỗi chữ số là một khung 5 dòng x 3 cột; các chữ số cách nhau một cột '.'.
// Hàm nhanDang(k) ghép khung thứ k (cột 4k .. 4k + 2) thành một xâu 15 ký tự và so với bảng mẫu.
#include <bits/stdc++.h>
using namespace std;
const string MAU[10] = {
    "####.##.##.####", "..#..#..#..#..#", "###..#####..###", "###..####..####", "#.##.####..#..#",
    "####..###..####", "####..####.####", "###..#..#..#..#", "####.#####.####", "####.####..####"};
vector<string> dong(5);
char nhanDang(int k) {
    string s;
    for (int r = 0; r < 5; r++) s += dong[r].substr(4 * k, 3);
    for (int d = 0; d < 10; d++) if (s == MAU[d]) return char('0' + d);
    return '?';
}
int main() {
    freopen("LED7.INP", "r", stdin);
    freopen("LED7.OUT", "w", stdout);
    int k; cin >> k;
    for (auto& s : dong) cin >> s;
    string r;
    for (int i = 0; i < k; i++) r += nhanDang(i);
    cout << r << "\n";
}
