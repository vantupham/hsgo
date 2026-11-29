// LỜI GIẢI SAI: không đưa kết quả âm về [0, M) — in ra số âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007;
int main() {
    freopen("MAYTINHBIEN.INP", "r", stdin);
    freopen("MAYTINHBIEN.OUT", "w", stdout);
    map<string, ll> b; string line; getline(cin, line); int n = stoi(line);
    auto gt = [&](const string& t) { return isdigit((unsigned char)t[0]) ? stoll(t) % M : b[t]; };
    while (n--) { getline(cin, line); stringstream ss(line); vector<string> w; string t; while (ss >> t) w.push_back(t);
        if (w[0] == "print") { cout << b[w[1]] << "\n"; continue; }
        ll r = gt(w[2]); for (size_t i = 3; i + 1 < w.size(); i += 2) r = (w[i] == "+" ? r + gt(w[i + 1]) : r - gt(w[i + 1])) % M; b[w[0]] = r; }
}
