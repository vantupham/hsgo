// Các bài đo của giai đoạn 0. Mỗi bài: mã C++, file vào, kết quả mong đợi.
// `expect` là chuỗi kết quả đúng, hoặc một trạng thái dự kiến (RE/TLE/CE).

function lcgNumbers(n, seed = 12345) {
  // Sinh dãy giả ngẫu nhiên giống nhau trên mọi máy
  const a = new Array(n);
  let x = seed >>> 0;
  for (let i = 0; i < n; i++) {
    x = (Math.imul(x, 1103515245) + 12345) >>> 0;
    a[i] = x % 1000000001;
  }
  return a;
}

function stackAnswer(a) {
  const st = [];
  let ans = 0;
  for (const v of a) {
    while (st.length && st[st.length - 1] > v) st.pop();
    if (v > 0 && (!st.length || st[st.length - 1] < v)) { ans++; st.push(v); }
  }
  return String(ans);
}

function bigInput(n) {
  const a = lcgNumbers(n);
  return { text: `${n}\n${a.join(' ')}\n`, answer: stackAnswer(a) };
}

const HELLO = `#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("TONG.INP", "r", stdin);
    freopen("TONG.OUT", "w", stdout);
    long long a, b;
    cin >> a >> b;
    cout << a + b << "\\n";
    return 0;
}
`;

const READ_SCANF = `#include <bits/stdc++.h>
using namespace std;
// Đọc 2.000.000 số bằng scanf, xử lý bằng ngăn xếp đơn điệu
int main() {
    freopen("IN3D.INP", "r", stdin);
    freopen("IN3D.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> st; st.reserve(n);
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        long long a; scanf("%lld", &a);
        while (!st.empty() && st.back() > a) st.pop_back();
        if (a > 0 && (st.empty() || st.back() < a)) { ans++; st.push_back(a); }
    }
    printf("%lld\\n", ans);
}
`;

const READ_CIN = READ_SCANF
  .replace('// Đọc 2.000.000 số bằng scanf', '// Đọc 2.000.000 số bằng cin (đã tắt đồng bộ)')
  .replace('int n; scanf("%d", &n);', 'ios::sync_with_stdio(false); cin.tie(nullptr);\n    int n; cin >> n;')
  .replace('long long a; scanf("%lld", &a);', 'long long a; cin >> a;')
  .replace('printf("%lld\\n", ans);', 'cout << ans << "\\n";');

const CPU = `#include <bits/stdc++.h>
using namespace std;
// Tính toán thuần: sàng nguyên tố 3.10^7 + 2.500.000 phép dịch bitset<512>
int main() {
    freopen("CPU.OUT", "w", stdout);
    const int N = 30000000;
    vector<char> c(N + 1, 1);
    long long s = 0;
    for (int i = 2; (long long)i * i <= N; i++)
        if (c[i]) for (int j = i * i; j <= N; j += i) c[j] = 0;
    for (int i = 2; i <= N; i++) if (c[i]) s += i;
    bitset<512> b[500];
    for (int i = 0; i < 500; i++) b[i].set(i);
    for (int it = 0; it < 5000; it++)
        for (int r = 0; r < 500; r++) b[r] = (b[r] << 1) | (b[r] >> 1);
    cout << s << " " << b[7].count() << "\\n";
}
`;

const recursion = (depth) => `#include <bits/stdc++.h>
using namespace std;
// DFS đệ quy trên đường thẳng ${depth.toLocaleString('vi-VN')} đỉnh
vector<int> g[200005];
int vis[200005], cnt = 0;
void dfs(int u) {
    vis[u] = 1; cnt++;
    for (int v : g[u]) if (!vis[v]) dfs(v);
}
int main() {
    freopen("DFS.OUT", "w", stdout);
    int n = ${depth};
    for (int i = 1; i < n; i++) { g[i].push_back(i + 1); g[i + 1].push_back(i); }
    dfs(1);
    cout << cnt << "\\n";
}
`;

const ITERATIVE_DFS = `#include <bits/stdc++.h>
using namespace std;
// DFS bằng ngăn xếp tự quản lý: không giới hạn độ sâu
vector<int> g[200005];
int vis[200005];
int main() {
    freopen("DFS.OUT", "w", stdout);
    int n = 200000, cnt = 0;
    for (int i = 1; i < n; i++) { g[i].push_back(i + 1); g[i + 1].push_back(i); }
    stack<int> st; st.push(1); vis[1] = 1;
    while (!st.empty()) {
        int u = st.top(); st.pop(); cnt++;
        for (int v : g[u]) if (!vis[v]) { vis[v] = 1; st.push(v); }
    }
    cout << cnt << "\\n";
}
`;

const INFINITE = `#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LAP.OUT", "w", stdout);
    volatile long long x = 0;   // volatile: không cho trình dịch xoá vòng lặp
    while (true) x++;           // vòng lặp vô hạn: bộ chấm phải dừng được
}
`;

const THROW = `#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NEM.OUT", "w", stdout);
    vector<int> v(3);
    cout << v.at(10) << "\\n";   // at() ngoài phạm vi -> ném exception
}
`;

const OUT_OF_BOUNDS = `#include <bits/stdc++.h>
using namespace std;
int a[10];
int main() {
    freopen("TRAN.OUT", "w", stdout);
    int *p = a;
    p[2000000000] = 1;          // ghi ra ngoài vùng nhớ
    cout << a[0] << "\\n";
}
`;

const COMPILE_ERROR = `#include <bits/stdc++.h>
using namespace std;
int main() {
    int n = 5
    cout << n << endl;
}
`;

export const PRESETS = [
  { id: 'hello', name: 'Tổng hai số (đọc/ghi file)', code: HELLO, input: 'TONG.INP', output: 'TONG.OUT',
    makeInput: () => ({ text: '1000000000000 234\n', answer: '1000000000234' }), timeLimitMs: 1000 },
  { id: 'scanf', name: 'Đọc 2·10⁶ số bằng scanf', code: READ_SCANF, input: 'IN3D.INP', output: 'IN3D.OUT',
    makeInput: () => bigInput(2000000), timeLimitMs: 10000 },
  { id: 'cin', name: 'Đọc 2·10⁶ số bằng cin', code: READ_CIN, input: 'IN3D.INP', output: 'IN3D.OUT',
    makeInput: () => bigInput(2000000), timeLimitMs: 15000 },
  { id: 'cpu', name: 'Tính toán: sàng 3·10⁷ + bitset', code: CPU, output: 'CPU.OUT',
    makeInput: () => ({ text: '', answer: '26942805919966 256' }), timeLimitMs: 10000 },
  { id: 'rec5e3', name: 'DFS đệ quy sâu 5.000 tầng', code: recursion(5000), output: 'DFS.OUT',
    makeInput: () => ({ text: '', answer: '5000' }), timeLimitMs: 3000 },
  { id: 'rec1e5', name: 'DFS đệ quy sâu 10⁵ tầng (dự kiến tràn ngăn xếp)', code: recursion(100000), output: 'DFS.OUT',
    makeInput: () => ({ text: '', expectStatus: 'RE' }), timeLimitMs: 3000 },
  { id: 'iterdfs', name: 'DFS không đệ quy 2·10⁵ đỉnh', code: ITERATIVE_DFS, output: 'DFS.OUT',
    makeInput: () => ({ text: '', answer: '200000' }), timeLimitMs: 3000 },
  { id: 'tle', name: 'Vòng lặp vô hạn (dự kiến quá thời gian)', code: INFINITE, output: 'LAP.OUT',
    makeInput: () => ({ text: '', expectStatus: 'TLE' }), timeLimitMs: 1000 },
  { id: 'throw', name: 'Ném exception (dự kiến lỗi chạy)', code: THROW, output: 'NEM.OUT',
    makeInput: () => ({ text: '', expectStatus: 'RE' }), timeLimitMs: 1000 },
  { id: 'oob', name: 'Ghi ngoài mảng (dự kiến lỗi chạy)', code: OUT_OF_BOUNDS, output: 'TRAN.OUT',
    makeInput: () => ({ text: '', expectStatus: 'RE' }), timeLimitMs: 1000 },
  { id: 'ce', name: 'Thiếu dấu chấm phẩy (dự kiến lỗi biên dịch)', code: COMPILE_ERROR, output: 'X.OUT',
    makeInput: () => ({ text: '', expectStatus: 'CE' }), timeLimitMs: 1000 },
];
