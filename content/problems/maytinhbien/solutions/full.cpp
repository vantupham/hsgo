// Máy tính có biến — tách mỗi dòng thành các từ (cách nhau một dấu cách) rồi xử lý:
//   "print x"        : in giá trị biến x;
//   "x = t1 op t2 …" : tính vế phải TRƯỚC (bằng giá trị cũ của các biến), rồi mới gán.
// Mỗi hạng tử là số nguyên hoặc tên biến; map<string, long long> lưu giá trị (theo modulo M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007;
map<string, ll> bien;
vector<string> tachTu(const string& s) { vector<string> w; stringstream ss(s); string t; while (ss >> t) w.push_back(t); return w; }
ll giaTri(const string& t) { return isdigit((unsigned char)t[0]) ? stoll(t) % M : bien[t]; }
ll tinh(const vector<string>& w, size_t tu) {           // w[tu] op w[tu + 2] op …
    ll r = giaTri(w[tu]);
    for (size_t i = tu + 1; i + 1 < w.size(); i += 2) r = (w[i] == "+" ? r + giaTri(w[i + 1]) : r - giaTri(w[i + 1])) % M;
    return (r + M) % M;
}
int main() {
    freopen("MAYTINHBIEN.INP", "r", stdin);
    freopen("MAYTINHBIEN.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    string line; getline(cin, line); int n = stoi(line);
    while (n--) {
        getline(cin, line);
        auto w = tachTu(line);
        if (w[0] == "print") cout << bien[w[1]] << "\n";
        else bien[w[0]] = tinh(w, 2);
    }
}
