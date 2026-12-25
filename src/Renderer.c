#include "Renderer.h"

int InitWindow (Window* w, size_t width, size_t height) {
    w->width = width;
    w->height = height;
    size_t size = w->width * w->height;
    w->display = malloc(size * sizeof(char));
    if (!w->display) return 1;
    return 0;
}

void DrawWindow (Window* w) {
    size_t size = w->width + w->height;
    for (size_t i = 0; i < size; i++) {
        printf("#");
        if (i%w->width == 0) putchar('\n');
    }
}

void DestroyWindow (Window* w) {
    free(w->display);
}
