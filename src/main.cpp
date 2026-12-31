#include <cstdio>
#include <cx/gui/app.hpp>
#include <cx/gui/ui.hpp>

#include "greeting/greeting.hpp"

using namespace cx::gui;

int main() {
    App app("myapp", 640, 400);
    if (!app.watchStyle("style/style.css"))
        std::printf("%s\n", app.styleError().c_str());
    app.add(greeting());
    app.run();
}
