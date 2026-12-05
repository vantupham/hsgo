// Cờ link dùng chung cho mọi chương trình wasm: bài của học sinh (clang-worker.js), gen/ref/validator
// (scripts/build-problems.mjs) và chương trình đo iostream (scripts/prepare-clang.mjs).
//   - ngăn xếp 64 MB, bộ nhớ tối đa 1 GB;
//   - export fflush: stdout được đệm toàn phần (sysroot/exc_stub.cpp), run-worker.js gọi fflush khi
//     chương trình gặp lỗi chạy để không mất phần output đã in.
export const LINK = ['-Wl,-z,stack-size=67108864', '-Wl,--max-memory=1073741824', '-Wl,--export=fflush'];

// wasi-libc mặc định không in/đọc được long double (printf("%Lf"), cout << (long double)x,
// cin >> long double đều làm chương trình dừng). Thư viện bổ sung sửa được, nhưng nó làm MỌI lệnh in số thực
// chậm ~5 lần, nên chỉ link khi code có dấu hiệu dùng long double.
const LONG_DOUBLE = /long\s+double|%[-+ #0-9.*]*L[fFeEgGaA]|\b\d+(\.\d*)?([eE][-+]?\d+)?L\b|\b(sqrt|cbrt|pow|fabs|exp|log|log2|log10|floor|ceil|round|trunc|fmod|hypot|atan2|atan|asin|acos|sin|cos|tan|strtold)l\s*\(/;

export function linkFlags(code) {
  return LONG_DOUBLE.test(code) ? [...LINK, '-lc-printscan-long-double'] : LINK;
}
