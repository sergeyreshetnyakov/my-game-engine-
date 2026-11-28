#include "HandmadeMath.h"

namespace scene {
class Camera {
   private:
    HMM_Vec3 position;
    HMM_Vec3 rotation;
    HMM_Vec3 forward;
    HMM_Mat4 view_projection_matrix;
    void recompute_view_projection_matrix();

   public:
    float fov;
    float aspect_ratio;
    float near;
    float far;

    Camera(HMM_Vec3 pos, HMM_Vec3 rot, float fov_, float aspect_ratio_, float near_, float far_)
        : position(pos),
          rotation(rot),
          fov(fov_),
          aspect_ratio(aspect_ratio_),
          near(near_),
          far(far_) {
        recompute_view_projection_matrix();
    }

    HMM_Vec3 get_forward() { return forward; }
    HMM_Mat4 get_view_projection_matrix() { return view_projection_matrix; }

    HMM_Vec3 get_position() { return position; }
    void set_position(HMM_Vec3 pos);
    void translate(HMM_Vec3 trans);

    HMM_Vec3 get_rotation() { return rotation; }
    void set_rotation(HMM_Vec3 rot);
    void rotate_x(float angle_in_degrees);
    void rotate_y(float angle_in_degrees);
};
};  // namespace scene
