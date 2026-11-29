#!/usr/bin/env bash
# Chấm bài {{TASK}} trên máy (macOS/Linux). Cách dùng:  ./cham.sh {{TASK}}.cpp
# Cần: g++ (hoặc clang++). Mỗi subtask đạt khi đúng MỌI test của subtask đó.
set -u
SRC="${1:-{{TASK}}.cpp}"
DIR="$(cd "$(dirname "$0")" && pwd)"
CXX="${CXX:-g++}"
command -v "$CXX" >/dev/null 2>&1 || CXX=clang++
WORK="$(mktemp -d)"; trap 'rm -rf "$WORK"' EXIT
echo "Dịch $SRC bằng $CXX -O2 -std=c++17 ..."
if ! "$CXX" -O2 -std=c++17 -o "$WORK/prog" "$SRC"; then echo "LỖI BIÊN DỊCH"; exit 1; fi

# chạy có giới hạn thời gian (giây, số thực); dùng timeout nếu có, nếu không dùng perl
run_limited() {
  local tl="$1"
  if command -v timeout >/dev/null 2>&1; then timeout "$tl" ./prog; return $?; fi
  if command -v gtimeout >/dev/null 2>&1; then gtimeout "$tl" ./prog; return $?; fi
  perl -e 'my $t=shift; my $p=fork; if(!$p){exec @ARGV} $SIG{ALRM}=sub{kill 9,$p; exit 124}; alarm int($t+0.999); waitpid($p,0); exit($?>>8)' "$tl" ./prog
}
norm() { sed -e 's/[[:space:]]*$//' "$1" | sed -e ':a' -e '/^\n*$/{$d;N;ba' -e '}'; }

TOTAL=0
while read -r SUB WEIGHT TL; do
  [ -z "$SUB" ] && continue
  OK=1; N=0; PASS=0
  for INP in "$DIR/tests/$SUB"/*.inp; do
    N=$((N+1)); NAME="$(basename "$INP" .inp)"
    rm -f "$WORK/{{TASK}}.INP" "$WORK/{{TASK}}.OUT"
    cp "$INP" "$WORK/{{TASK}}.INP"
    START=$(perl -MTime::HiRes=time -e 'print time')
    (cd "$WORK" && run_limited "$TL" >/dev/null 2>&1); CODE=$?
    END=$(perl -MTime::HiRes=time -e 'print time')
    MS=$(perl -e "printf '%d', ($END-$START)*1000")
    if [ $CODE -eq 124 ] || [ $CODE -eq 137 ]; then V="Quá thời gian"
    elif [ $CODE -ne 0 ]; then V="Lỗi chạy (mã $CODE)"
    elif [ ! -f "$WORK/{{TASK}}.OUT" ]; then V="Không có file {{TASK}}.OUT"
    elif [ "$(norm "$WORK/{{TASK}}.OUT")" == "$(norm "${INP%.inp}.out")" ]; then V="Đúng"; PASS=$((PASS+1))
    else V="Sai kết quả"; fi
    [ "$V" == "Đúng" ] || OK=0
    printf "  %-6s %-6s %6s ms  %s\n" "$SUB" "$NAME" "$MS" "$V"
  done
  if [ $OK -eq 1 ]; then TOTAL=$((TOTAL+WEIGHT)); echo "$SUB: ĐẠT ($PASS/$N test) +$WEIGHT điểm"; else echo "$SUB: CHƯA ĐẠT ($PASS/$N test)"; fi
  echo
done < "$DIR/tests/config.txt"
echo "TỔNG: $TOTAL / 100"
