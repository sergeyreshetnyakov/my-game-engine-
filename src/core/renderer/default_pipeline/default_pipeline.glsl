@vs vs
layout (binding = 0) uniform vs_params {
    mat4 mvp;
};
layout (location = 0) in vec3 v_position;
layout (location = 1) in vec3 v_normal;
layout (location = 2) in vec2 v_uv;

out vec3 normal;
out vec2 uv;

void main() {
    gl_Position = mvp * vec4(v_position, 1.0);
    normal = v_normal;
    uv = v_uv;
}
@end vs

@fs fs
layout (binding = 0) uniform sampler smp;
layout (binding = 0) uniform texture2D diffuse_tex;
layout (binding = 0) uniform fs_params {
    vec3 diffuse_color;
};

in vec3 normal;
in vec2 uv;

out vec4 frag_color;

void main() {
    sampler2D diffuse = sampler2D(diffuse_tex, smp);
    frag_color = texture(diffuse, uv) * diffuse_color + normal * 0;
}
@end fs

@program default_pipeline vs fs
