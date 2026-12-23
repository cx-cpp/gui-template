#include <cstdio>
#include <cx/gui/ui.hpp>
#include <string>

using namespace cx::gui;

int main() {
    Window window("myapp", 640, 400);
    Renderer renderer(window);
    if (!window.ok() || !renderer.ok()) {
        std::printf("%s\n%s\n", window.error().c_str(), renderer.error().c_str());
        return 1;
    }

    std::string name;
    std::string hello = "What is your name?";

    Ui ui(window, renderer);
    ui.add(style("card", column(
        style("title", label(hello)),
        input("Name", name),
        button("Say hello", [&] { hello = "Hello, " + name + "!"; }))));

    if (!ui.watchStyle("assets/style.css"))
        std::printf("%s\n", ui.styleError().c_str());

    ui.run();
}
