# gui-template

A starter project for [cx::gui](https://github.com/cx-cpp/gui).

## Requirements

- Git
- CMake 3.24 or newer
- A C++20 compiler

## Quick start

```
git clone --depth 1 https://github.com/cx-cpp/gui-template myapp
cd myapp
cmake -S . -B build
cmake --build build
```

With MinGW or MSYS2 on Windows, add a generator to the third command:

```
cmake -S . -B build -G "MinGW Makefiles"
```

Run the program from the project folder.

| Build | Command |
|---|---|
| Windows (MinGW) | `.\build\myapp.exe` |
| Windows (Visual Studio) | `.\build\Debug\myapp.exe` |
| Linux, macOS | `./build/myapp` |

The first build downloads and compiles SDL3, so it takes a few minutes.

On Linux, SDL3 also needs the [X11 or Wayland development packages](https://wiki.libsdl.org/SDL3/README-linux).

## Release build

```
cmake -S . -B build-release -DCMAKE_BUILD_TYPE=Release
cmake --build build-release --config Release
```

With MinGW or MSYS2, add `-G "MinGW Makefiles"` to the first command here too.

On Windows, a Release build opens without a console window.
Messages from `printf` are not shown in it.

Share the program together with the `assets` folder next to it.

## Files

| File | Purpose |
|---|---|
| `src/main.cpp` | The window and its widgets |
| `assets/style.css` | The look. Saving it updates the running window. |
| `CMakeLists.txt` | The build. Change `myapp` in `project()` to rename the program. |
