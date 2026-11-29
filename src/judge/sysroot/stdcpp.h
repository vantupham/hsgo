// bits/stdc++.h cho libc++ (WASI) — HSGO. libc++ không có sẵn file này nên HSGO tự cung cấp.
#include <cassert>
#include <cctype>
#include <cfloat>
#include <climits>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <cstdint>
#include <algorithm>
#include <array>
#include <bitset>
#include <complex>
#include <deque>
#include <fstream>
#include <functional>
#include <iomanip>
#include <iostream>
#include <iterator>
#include <limits>
#include <list>
#include <map>
#include <numeric>
#include <queue>
#include <random>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
#include <chrono>
#include <optional>
#include <variant>
#include <regex>
#include <stdexcept>
#include <cinttypes>
#include <valarray>
#include <cstdarg>
#include <climits>
#include <cwchar>

// Tương thích với g++: __gcd và __lg là phần mở rộng của libstdc++ (g++), không có trong libc++ (Clang).
// Học sinh HSG dùng hai hàm này rất nhiều, nên bổ sung để bài nộp dịch được như trên máy dùng g++.
#if defined(_LIBCPP_VERSION) && !defined(HSGO_GCC_COMPAT)
#define HSGO_GCC_COMPAT   // header có thể được nạp hai lần (PCH rồi #include): chỉ định nghĩa một lần
namespace std {
template <class T> inline T __gcd(T a, T b) { while (b != 0) { T t = a % b; a = b; b = t; } return a; }   // giống libstdc++
inline int __lg(int x) { return 31 - __builtin_clz((unsigned)x); }
inline int __lg(unsigned x) { return 31 - __builtin_clz(x); }
inline int __lg(long x) { return 63 - __builtin_clzll((unsigned long long)x); }
inline int __lg(unsigned long x) { return 63 - __builtin_clzll((unsigned long long)x); }
inline int __lg(long long x) { return 63 - __builtin_clzll((unsigned long long)x); }
inline int __lg(unsigned long long x) { return 63 - __builtin_clzll(x); }
}
#endif
