// Subtask 1-2: đúng, nhưng lưu biến trong vector và tìm tuần tự — chậm khi có rất nhiều biến.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007;
vector<pair<string, ll>> bien;
ll& o(const string& t) { for (auto& p : bien) if (p.first == t) return p.second; bien.push_back({t, 0}); return bien.back().second; }
ll gt(const string& t) { return isdigit((unsigned char)t[0]) ? stoll(t) % M : o(t); }
int main() {
    freopen("MAYTINHBIEN.INP", "r", stdin);
    freopen("MAYTINHBIEN.OUT", "w", stdout);
    string line; getline(cin, line); int n = stoi(line);
    while (n--) { getline(cin, line); stringstream ss(line); vector<string> w; string t; while (ss >> t) w.push_back(t);
        if (w[0] == "print") { cout << o(w[1]) << "\n"; continue; }
        ll r = gt(w[2]); for (size_t i = 3; i + 1 < w.size(); i += 2) r = (w[i] == "+" ? r + gt(w[i + 1]) : r - gt(w[i + 1])) % M;
        o(w[0]) = (r + M) % M; }
}
