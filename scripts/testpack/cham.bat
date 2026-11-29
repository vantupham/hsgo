@echo off
rem Cham bai {{TASK}} tren Windows.
rem Cach dung: dat {{TASK}}.cpp cung thu muc roi nhap dup file nay,
rem hoac keo-tha file .cpp vao file nay.
cd /d "%~dp0"
set SRC=%~1
if "%SRC%"=="" set SRC={{TASK}}.cpp
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0cham.ps1" "%SRC%"
echo.
pause
