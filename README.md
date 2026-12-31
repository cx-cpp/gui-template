# gui-template

A starter project for [BeautyGui](https://github.com/cx-cpp/BeautyGui) (`cx::gui`).

## Requirements

- Git
- CMake 3.18 or newer
- A C++20 compiler

## Quick start

```bash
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
| `src/main.cpp` | Creates the window and adds the components |
| `src/greeting/` | The `greeting` component: its widgets and what happens when the button is clicked |
| `style/style.css` | Styles for the whole window. It imports the CSS file of each component. |
| `style/greeting.css` | Styles for the `greeting` component |
| `CMakeLists.txt` | The build. Change `myapp` in `project()` to rename the program. |

Saving a CSS file updates the running window.

To add a component, create `src/name/name.hpp` and `src/name/name.cpp`, add `style/name.css`, import it in `style/style.css` and add the component in `src/main.cpp`. The build finds every `.cpp` file in `src`.

Put images and other files in an `assets` folder. The build copies `style` and `assets` next to the program. Keep them next to the program when you share it.
