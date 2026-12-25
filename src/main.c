#include "stdio.h"
#include "Renderer.h"

int main () {
    Window window;
    InitWindow(&window, 5, 3);
    DrawWindow(&window);
    DestroyWindow(&window);
    return 0;
}
