#include "camera.h"

#include "HandmadeMath.h"

void scene::Camera::recompute_view_projection_matrix() {
    forward.X = cos(HMM_ToRad(rotation.Y)) * cos(HMM_ToRad(rotation.X));
    forward.Y = sin(HMM_ToRad(rotation.X));
    forward.Z = sin(HMM_ToRad(rotation.Y)) * cos(HMM_ToRad(rotation.X));
    forward = HMM_Norm(forward);

    HMM_Mat4 projection = HMM_Perspective_RH_NO(HMM_ToRad(fov), aspect_ratio, near, far);
    HMM_Mat4 view = HMM_LookAt_RH(position, position + forward, HMM_Vec3{0.0, 1.0, 0.0});

    view_projection_matrix = projection * view;
}

void scene::Camera::set_position(HMM_Vec3 pos) {
    position = pos;
    recompute_view_projection_matrix();
}

void scene::Camera::translate(HMM_Vec3 trans) {
    position += trans;
    recompute_view_projection_matrix();
}

void scene::Camera::set_rotation(HMM_Vec3 rot) {
    rotation = rot;
    rotation.X = HMM_Clamp(-89.0, rotation.X, 89);
    recompute_view_projection_matrix();
}

void scene::Camera::rotate_x(float angle_in_degrees) {
    rotation.X = HMM_Clamp(-89.0, angle_in_degrees, 89);
    recompute_view_projection_matrix();
}

void scene::Camera::rotate_y(float angle_in_degrees) {
    rotation.Y = angle_in_degrees;
    recompute_view_projection_matrix();
}
