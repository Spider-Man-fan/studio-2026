# HelloCpp

C++17 CMake project for Studio 2026. The same sources are open in the editor.

The in-browser **Run** command executes a practical subset: functions, `if` / `while` / `for`, `cout`, strings, and `std::to_string`. Open this folder in Visual Studio 2026, or build it with any C++17 compiler, for the full language.

## Build

```bash
cmake -S . -B build
cmake --build build
./build/HelloCpp
```

On Windows, use **File > Open > Folder** in Visual Studio 2026 and build the `HelloCpp` target. The folder CMake project is picked up from `CMakeLists.txt`.

## Layout

- `src/main.cpp` — program entry
- `src/studio.hpp`, `src/studio.cpp` — banner, status line, triangular number
- `CMakeLists.txt` — C++17 executable
