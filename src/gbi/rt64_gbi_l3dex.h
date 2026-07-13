//
// RT64
//

#pragma once

#include "rt64_gbi.h"

#define L3DEX_G_LINE3D 0xB5

namespace RT64 {
    namespace GBI_L3DEX {
        void line3D(State *state, DisplayList **dl);
        void setup(GBI *gbi);
    };
};
