#include "include/raylib.h"
#include "vtty.h"
#include <unistd.h>
#include <vterm.h>

int main(void) {
  InitWindow(1920, 1080, "vtty");
  SetTargetFPS(60);
  SetExitKey(KEY_NULL);
  Terminal *term =
      init_terminal("assets/PixelOperatorMono.ttf", "/bin/sh", NULL);

  while (!WindowShouldClose()) {
    BeginDrawing();
    update_vterm(term);
    update_grid(term);
    draw_grid(term);
    EndDrawing();
  }
  free_terminal(term);
  CloseWindow();
  return 0;
}
