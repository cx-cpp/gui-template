# gui-template

A starter project for [BeautyGui](https://github.com/cx-cpp/BeautyGui) (`cx::gui`), a C++20 library for desktop applications. It opens one window with a name input and a button, split into a component and its CSS file.

## Requirements

- C++20 compiler
- CMake 3.18 or newer
- Git
- SDL3. An installed SDL3 is used if found. Otherwise BeautyGui downloads SDL3 and links it statically.

Tested platforms:

- Linux (Ubuntu 24.04) with GCC 13.3: builds and runs.

On Linux, building SDL3 requires the [X11 or Wayland development packages](https://wiki.libsdl.org/SDL3/README-linux).

## Build

```bash
git clone --depth 1 https://github.com/cx-cpp/gui-template myapp
cd myapp
cmake -S . -B build
cmake --build build
```

The build downloads BeautyGui from the `main` branch of `cx-cpp/BeautyGui`. When SDL3 is downloaded too, the first build takes a few minutes. With MinGW, the program is linked statically.

Run the program from the project folder:

| Build | Command |
|---|---|
| Windows (MinGW) | `.\build\myapp.exe` |
| Windows (Visual Studio) | `.\build\Debug\myapp.exe` |
| Linux, macOS | `./build/myapp` |

The build copies `style` and, if it exists, `assets` next to the program. Keep these folders next to the program when you share it.

To rename the program, change `myapp` in `project()` in `CMakeLists.txt`.

## Usage

`src/main.cpp` creates the window, loads the style and adds the components:

```cpp
int main() {
    App app("myapp", 640, 400);
    if (!app.watchStyle("style/style.css"))
        std::printf("%s\n", app.styleError().c_str());
    app.add(greeting());
    app.run();
}
```

`src/greeting/greeting.cpp` defines the `greeting` component. `view` returns the widgets, and `behave` registers what happens when the user clicks the button with the ID `say`:

```cpp
static NodePtr view() {
    return column(
        {nullptr, "card"},
        label({"hello", "title"}, "What is your name?"),
        input({"name", nullptr}, "Name", ""),
        button({"say", nullptr, nullptr}, "Say hello", nullptr)
    );
}

static void sayHello(Ui& ui) {
    ui.change("hello", "Hello, " + ui.getText("name") + "!");
}

static void behave(Ui& ui) {
    ui.onClick("say", sayHello);
}

Component greeting() {
    return Component(view, behave);
}
```

`watchStyle()` reloads the CSS files while the program runs. A relative path is resolved against the current folder first, then against the program's folder.

To add a component:

1. Create `src/name/name.hpp` and `src/name/name.cpp`.
2. Create `style/name.css` and add `@import "name.css";` to `style/style.css`.
3. Include `"name/name.hpp"` in `src/main.cpp` and call `app.add(name());`.

The build compiles every `.cpp` file in `src`, and `src` is an include directory.

## Project structure

| Path | Purpose |
|---|---|
| `src/main.cpp` | Creates the window and adds the components |
| `src/greeting/` | The `greeting` component |
| `style/style.css` | Styles for the whole window. It imports the CSS file of each component. |
| `style/greeting.css` | Styles for the `greeting` component |
| `assets/` | Images and other files. Not included; create it when needed. |
| `CMakeLists.txt` | The build |

The [BeautyGui wiki](https://github.com/cx-cpp/BeautyGui/wiki) describes the widgets, events and styling.
