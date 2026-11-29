// Thư viện C++ của WASI không hỗ trợ exception. Các hàm thay thế dưới đây cho phép
// chương trình có `throw` vẫn biên dịch được; khi thực sự ném exception thì dừng
// với thông báo rõ ràng (bộ chấm báo "Lỗi chạy").
#include <cstdio>
#include <cstdlib>
#include <cstddef>
extern "C" {
void* __cxa_allocate_exception(std::size_t) {
  std::fputs("HSGO: chuong trinh nem exception (throw) - khong ho tro tren trinh duyet\n", stderr);
  std::abort();
}
void __cxa_throw(void*, void*, void (*)(void*)) { std::abort(); }
void __cxa_free_exception(void*) { std::abort(); }
}
