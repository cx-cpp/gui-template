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

Run the program from the project folder.

| Build | Command |
|---|---|
| Windows (MinGW, Ninja) | `.\build\myapp.exe` |
| Windows (Visual Studio) | `.\build\Debug\myapp.exe` |
| Linux, macOS | `./build/myapp` |

The first build downloads and compiles SDL3, so it takes a few minutes.

On Linux, SDL3 also needs the [X11 or Wayland development packages](https://wiki.libsdl.org/SDL3/README-linux).

## Files

| File | Purpose |
|---|---|
| `src/main.cpp` | The window and its widgets |
| `assets/style.css` | The look. Saving it updates the running window. |
| `CMakeLists.txt` | The build. Change `myapp` in `project()` to rename the program. |

Keep the `assets` folder next to the program when you share it.
