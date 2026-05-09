#include <furi.h>
#include <gui/gui.h>
#include <input/input.h>
#include <stdint.h>

typedef struct {
  FuriMessageQueue *dooshin;
} MyApp;

static void draw_callback(Canvas *canvas, void *ctx) {
  canvas_clear(canvas);

  canvas_draw_str(canvas, 10, 32, "Hello World!");
}

static void input_callback(InputEvent *event, void *ctx) {
  MyApp *app = ctx;

  furi_message_queue_put(app->dooshin, event, 0);
}

int32_t my_first_app(void *p) {
  MyApp *app = malloc(sizeof(MyApp));

  app->dooshin = furi_message_queue_alloc(8, sizeof(InputEvent));

  ViewPort *vp = view_port_alloc();

  return 0;
}
