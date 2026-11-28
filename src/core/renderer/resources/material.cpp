#include "material.h"

#include "core/renderer/resources/texture.h"

renderer::Material::Material(renderer::Texture _diffuse_texture, float _diffuse_color)
    : diffuse_color(_diffuse_color) {
    sg_view_desc diffuse_view_desc = {};
    diffuse_view_desc.texture.image = _diffuse_texture.image;
    diffuse = sg_make_view(&diffuse_view_desc);
}

renderer::Material::Material(float _diffuse_color) {}

renderer::Material::~Material() { sg_destroy_view(diffuse); }
