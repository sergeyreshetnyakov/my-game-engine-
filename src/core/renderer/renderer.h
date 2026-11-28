#include <HandmadeMath.h>

#include <vector>

#include "resources/material.h"
#include "resources/mesh.h"

namespace renderer {

using Instance = struct {
    Mesh* mesh;
    Material* material;
    HMM_Mat4* model_matrix;
};

class Renderer {
   private:
    std::vector<Instance> queue;
    HMM_Mat4* view_projection_matrix;
    sg_pipeline default_pipeline;

   public:
    Renderer(HMM_Mat4* view_projection_matrix_)
        : queue(16), view_projection_matrix(view_projection_matrix_) {};
    ~Renderer();

    void push_instance_to_queue(Instance instance);

    sg_pipeline get_default_pipeline() { return default_pipeline; }
};

};  // namespace renderer
