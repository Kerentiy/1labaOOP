@echo off
chcp 65001 > nul
echo Компиляция программы...
g++ -std=c++11 -finput-charset=UTF-8 -fexec-charset=CP1251 main.cpp -o program.exe
if %errorlevel% neq 0 (
    echo Ошибка компиляции!
    pause
    exit /b 1
)
chcp 1251 > nul
echo Запуск программы...
echo ========================================
program.exe
echo ========================================
pause