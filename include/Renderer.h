#ifndef RENDERER_H
#define RENDERER_H
#include "stddef.h"
#include "stdio.h"
#include "stdlib.h"

typedef struct {
    size_t width, height;
    char* display;
} Window;

int InitWindow (Window* w, size_t width, size_t height);
void DrawWindow (Window* w);
void DestroyWindow (Window* w);

#endif
