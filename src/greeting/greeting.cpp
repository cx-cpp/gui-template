#include "greeting/greeting.hpp"

using namespace cx::gui;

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
