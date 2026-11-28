#pragma once
#include <HandmadeMath.h>

class Transform {
   private:
    HMM_Vec3 position;
    HMM_Vec3 rotation;
    HMM_Vec3 scale;
    HMM_Mat4 model_matrix;

    void recompute_model_matrix();

   public:
    Transform(HMM_Vec3 pos, HMM_Vec3 rot, HMM_Vec3 scl) : position(pos), rotation(rot), scale(scl) {
        recompute_model_matrix();
    };

    HMM_Mat4 get_model_matrix() { return model_matrix; }

    HMM_Vec3 get_position() { return position; }
    void set_position(HMM_Vec3 pos);
    void translate(HMM_Vec3 trans);

    HMM_Vec3 get_scale() { return scale; }
    void set_scale(HMM_Vec3 scl);

    HMM_Vec3 get_rotation() { return rotation; }
    void set_rotation(HMM_Vec3 rot);
    void rotate_x(float angle_in_degrees);
    void rotate_y(float angle_in_degrees);
    void rotate_z(float angle_in_degrees);
};
