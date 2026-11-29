# Chấm bài {{TASK}} trên Windows. Cách dùng: chạy cham.bat (hoặc: powershell -ExecutionPolicy Bypass -File cham.ps1 {{TASK}}.cpp)
# Cần: g++ trong PATH (ví dụ MinGW đi kèm Code::Blocks / Dev-C++ / VS Code).
param([string]$Src = "{{TASK}}.cpp")
$ErrorActionPreference = "Stop"
[Console]::OutputEncoding = [System.Text.Encoding]::UTF8
$Dir = Split-Path -Parent $MyInvocation.MyCommand.Path
$Work = Join-Path ([System.IO.Path]::GetTempPath()) ("hsgo-" + [guid]::NewGuid())
New-Item -ItemType Directory -Path $Work | Out-Null
$Exe = Join-Path $Work "prog.exe"
Write-Host "Dịch $Src bằng g++ -O2 -std=c++17 ..."
& g++ -O2 -std=c++17 -o $Exe $Src
if ($LASTEXITCODE -ne 0) { Write-Host "LỖI BIÊN DỊCH"; exit 1 }

function Normalize([string]$path) {
  $lines = [System.IO.File]::ReadAllLines($path) | ForEach-Object { $_.TrimEnd() }
  return (($lines -join "`n").TrimEnd())
}

$Total = 0
foreach ($line in Get-Content (Join-Path $Dir "tests\config.txt")) {
  $parts = $line.Trim() -split '\s+'
  if ($parts.Length -lt 3) { continue }
  $Sub = $parts[0]; $Weight = [int]$parts[1]; $Tl = [double]::Parse($parts[2], [Globalization.CultureInfo]::InvariantCulture)
  $Ok = $true; $N = 0; $Pass = 0
  foreach ($inp in Get-ChildItem (Join-Path $Dir "tests\$Sub") -Filter *.inp | Sort-Object Name) {
    $N++
    $inFile = Join-Path $Work "{{TASK}}.INP"; $outFile = Join-Path $Work "{{TASK}}.OUT"
    Remove-Item $inFile, $outFile -ErrorAction SilentlyContinue
    Copy-Item $inp.FullName $inFile
    $sw = [Diagnostics.Stopwatch]::StartNew()
    $p = Start-Process -FilePath $Exe -WorkingDirectory $Work -NoNewWindow -PassThru
    $finished = $p.WaitForExit([int]($Tl * 1000))
    $sw.Stop()
    if (-not $finished) { $p.Kill(); $v = "Quá thời gian" }
    elseif ($p.ExitCode -ne 0) { $v = "Lỗi chạy (mã $($p.ExitCode))" }
    elseif (-not (Test-Path $outFile)) { $v = "Không có file {{TASK}}.OUT" }
    elseif ((Normalize $outFile) -ceq (Normalize ($inp.FullName -replace '\.inp$', '.out'))) { $v = "Đúng"; $Pass++ }
    else { $v = "Sai kết quả" }
    if ($v -ne "Đúng") { $Ok = $false }
    Write-Host ("  {0,-6} {1,-6} {2,6} ms  {3}" -f $Sub, $inp.BaseName, $sw.ElapsedMilliseconds, $v)
  }
  if ($Ok) { $Total += $Weight; Write-Host "${Sub}: ĐẠT ($Pass/$N test) +$Weight điểm" } else { Write-Host "${Sub}: CHƯA ĐẠT ($Pass/$N test)" }
  Write-Host ""
}
Write-Host "TỔNG: $Total / 100"
Remove-Item -Recurse -Force $Work -ErrorAction SilentlyContinue
