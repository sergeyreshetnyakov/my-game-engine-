#pragma once
#include <sokol_gfx.h>

#include "texture.h"

namespace renderer {
class Material {
   public:
    sg_view diffuse;
    float diffuse_color;
    Material(Texture _diffuse_texture, float _diffuse_color);
    Material(float _diffuse_color);
    ~Material();
};
};  // namespace renderer
