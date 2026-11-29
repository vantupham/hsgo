# Cham bai {{TASK}} tren Windows. Cach dung: nhap dup cham.bat (hoac: powershell -ExecutionPolicy Bypass -File cham.ps1 {{TASK}}.cpp)
# File nay CHI dung ky tu ASCII: Windows PowerShell 5.1 doc file UTF-8 khong BOM theo bang ma Windows-1252,
# chu tieng Viet co dau co the bien thanh dau nhay cong va lam hong cu phap.
param([string]$Src = "{{TASK}}.cpp")
$ErrorActionPreference = "Stop"
$Dir = Split-Path -Parent $MyInvocation.MyCommand.Path
Set-Location $Dir

# ---- Tim g++: trong PATH, hoac cac thu muc cai dat pho bien ----
$Gpp = $null
$cmd = Get-Command g++ -ErrorAction SilentlyContinue
if ($cmd) { $Gpp = $cmd.Source }
if (-not $Gpp) {
  $candidates = @(
    "C:\Program Files\CodeBlocks\MinGW\bin\g++.exe",
    "C:\Program Files (x86)\CodeBlocks\MinGW\bin\g++.exe",
    "C:\Program Files (x86)\Dev-Cpp\MinGW64\bin\g++.exe",
    "C:\Program Files\Dev-Cpp\MinGW64\bin\g++.exe",
    "C:\Dev-Cpp\MinGW64\bin\g++.exe",
    "C:\MinGW\bin\g++.exe",
    "C:\mingw64\bin\g++.exe",
    "C:\msys64\ucrt64\bin\g++.exe",
    "C:\msys64\mingw64\bin\g++.exe"
  )
  foreach ($c in $candidates) { if (Test-Path $c) { $Gpp = $c; break } }
}
if (-not $Gpp) {
  Write-Host "KHONG TIM THAY g++."
  Write-Host "Cai Code::Blocks ban co MinGW, hoac them thu muc chua g++.exe vao bien moi truong PATH."
  exit 1
}
if (-not (Test-Path $Src)) { Write-Host "Khong thay file bai lam: $Src (dat file nay cung thu muc voi cham.bat)"; exit 1 }

# ---- Dich ----
$Work = Join-Path ([System.IO.Path]::GetTempPath()) ("hsgo-" + [guid]::NewGuid())
New-Item -ItemType Directory -Path $Work | Out-Null
$Exe = Join-Path $Work "prog.exe"
Write-Host "Trinh dich: $Gpp"
Write-Host "Dich $Src (-O2 -std=c++17, ngan xep 256 MB) ..."
& $Gpp -O2 -std=c++17 "-Wl,--stack,268435456" -o $Exe $Src
if ($LASTEXITCODE -ne 0) { Write-Host "LOI BIEN DICH"; exit 1 }

function Normalize([string]$path) {
  $lines = [System.IO.File]::ReadAllLines($path) | ForEach-Object { $_.TrimEnd() }
  return (($lines -join "`n").TrimEnd())
}

# ---- Cham tung subtask ----
$Total = 0
foreach ($line in Get-Content (Join-Path $Dir "tests\config.txt")) {
  $parts = $line.Trim() -split '\s+'
  if ($parts.Length -lt 3) { continue }
  $Sub = $parts[0]; $Weight = [int]$parts[1]
  $Tl = [double]::Parse($parts[2], [Globalization.CultureInfo]::InvariantCulture)
  $Ok = $true; $N = 0; $Pass = 0
  foreach ($inp in Get-ChildItem (Join-Path $Dir "tests\$Sub") -Filter *.inp | Sort-Object Name) {
    $N++
    $inFile = Join-Path $Work "{{TASK}}.INP"; $outFile = Join-Path $Work "{{TASK}}.OUT"
    Remove-Item $inFile, $outFile -ErrorAction SilentlyContinue
    Copy-Item $inp.FullName $inFile
    $sw = [Diagnostics.Stopwatch]::StartNew()
    $p = Start-Process -FilePath $Exe -WorkingDirectory $Work -NoNewWindow -PassThru
    $null = $p.Handle                      # can thiet de doc duoc ExitCode sau khi chay xong
    $finished = $p.WaitForExit([int]($Tl * 1000))
    $sw.Stop()
    if (-not $finished) { try { $p.Kill() } catch {} ; Start-Sleep -Milliseconds 100; $v = "QUA THOI GIAN" }
    elseif ($p.ExitCode -ne 0) { $v = "LOI CHAY (ma $($p.ExitCode))" }
    elseif (-not (Test-Path $outFile)) { $v = "KHONG CO FILE {{TASK}}.OUT" }
    elseif ((Normalize $outFile) -ceq (Normalize ($inp.FullName -replace '\.inp$', '.out'))) { $v = "DUNG"; $Pass++ }
    else { $v = "SAI KET QUA" }
    if ($v -ne "DUNG") { $Ok = $false }
    Write-Host ("  {0,-6} {1,-6} {2,6} ms  {3}" -f $Sub, $inp.BaseName, $sw.ElapsedMilliseconds, $v)
  }
  if ($Ok) { $Total += $Weight; Write-Host "${Sub}: DAT ($Pass/$N test) +$Weight diem" }
  else { Write-Host "${Sub}: CHUA DAT ($Pass/$N test)" }
  Write-Host ""
}
Write-Host "TONG: $Total / 100"
Remove-Item -Recurse -Force $Work -ErrorAction SilentlyContinue
