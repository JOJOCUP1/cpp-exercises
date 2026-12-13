@echo off
setlocal
cd /d "%~dp0"
"Windows\main.exe"
pause
if errorlevel 1 pause
