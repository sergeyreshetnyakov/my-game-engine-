#include <sokol_app.h>
#include <sokol_gfx.h>
#include <sokol_glue.h>
#include <sokol_log.h>

static void init() {
    sg_desc desc = {};
    desc.environment = sglue_environment();
    desc.logger.func = slog_func;
}

static void frame() {}

static void cleanup() { sg_shutdown(); }

sapp_desc sokol_main(int argc, char* argv[]) {
    (void)argc;
    (void)argv;
    sapp_desc desc = {};

    desc.init_cb = init;
    desc.frame_cb = frame;
    desc.cleanup_cb = cleanup;
    // desc.event_cb = event;
    desc.width = 1280;
    desc.height = 960;
    desc.icon.sokol_default = true;
    desc.logger.func = slog_func;

    return desc;
}
