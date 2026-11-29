@echo off
rem Cham bai {{TASK}} tren Windows: keo tha file .cpp vao day, hoac chay: cham.bat {{TASK}}.cpp
set SRC=%~1
if "%SRC%"=="" set SRC={{TASK}}.cpp
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0cham.ps1" "%SRC%"
pause
