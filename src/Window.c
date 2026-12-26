#include "Window.h"

int InitWindow (Window* w, size_t width, size_t height) {
    w->width = width;
    w->height = height;
    size_t size = w->width * w->height;
    w->display = malloc(size * sizeof(char));
    if (!w->display) return 1;
    return 0;
}

void DrawWindow (Window* w) {
    size_t size = w->width * w->height;
    // hwile later 1 render this or last
    // when other layer is bw reder first elem andlaset elem
    size_t idx = 0;
    size_t height = 0;
    for (size_t i = 0; i < size; i++) {
        if (i == w->width) { height++; idx = 0; putchar('\n'); };
        if (height == 0 || height == w->height-1) printf("#");
        else {
            if (idx == 0 || idx == w->width-1) { printf("#"); }
            else printf(" ");
        }
    } putchar('\n');
}

void DestroyWindow (Window* w) {
    free(w->display);
}
