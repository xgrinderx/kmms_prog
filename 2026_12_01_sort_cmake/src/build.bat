@echo off
setlocal

set "PATH=%SystemRoot%\System32;%SystemRoot%;%PATH%"

set BUILD_TYPE=Ninja
set BUILD_SUFFIX=ninja
set BUILD_CONFIG=Debug
set RUN_TESTS=1

chcp 1251 >nul

set "SRC=%~dp0."
set "BUILD=%~dp0build_%BUILD_SUFFIX%"

if not exist "%BUILD%" mkdir "%BUILD%"

cmake -G "%BUILD_TYPE%" -S "%SRC%" -B "%BUILD%" || goto :error
cmake --build "%BUILD%" --config %BUILD_CONFIG% --parallel || goto :error
if "%RUN_TESTS%"=="1" ctest --test-dir "%BUILD%" --output-on-failure -C %BUILD_CONFIG% || goto :error

echo OK
exit /b 0

:error
echo BUILD FAILED
exit /b 1