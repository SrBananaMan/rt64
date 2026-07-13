//
// RT64
//

#include "rt64_gbi_l3dex.h"

#include "rt64_gbi_f3dex.h"

namespace RT64 {
    namespace GBI_L3DEX {
        void line3D(State *state, DisplayList **dl) {
            (void)state;
            (void)dl;
        }

        void setup(GBI *gbi) {
            GBI_F3DEX::setup(gbi);

            gbi->map[L3DEX_G_LINE3D] = &line3D;
        }
    }
};
