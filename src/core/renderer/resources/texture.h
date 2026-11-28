#pragma once
#include <sokol_gfx.h>

namespace renderer {
class Texture {
   public:
    sg_image image;

    Texture(const char* path);
    Texture(sg_image _image) : image(_image) { sg_destroy_image(image); };

    ~Texture();
};

Texture make_white_texture();
Texture make_chess_texture();
};  // namespace renderer
