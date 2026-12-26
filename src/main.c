#include "stdio.h"
#include "Window.h"

int main () {
    Window window;
    InitWindow(&window, 100, 20);
    DrawWindow(&window);
    DestroyWindow(&window);
    return 0;
}
