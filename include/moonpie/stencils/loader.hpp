#pragma once

#include <elfio/elfio.hpp>
#include "../portable/hedley.h"

namespace moonpie::stencils {

struct StencilCode {
    const uint8_t* code;
    size_t size;
    const char* symbol_name;
};

HEDLEY_PUBLIC
StencilCode load_stencil(const char* object_file, const char* symbol);

} // namespace moonpie::stencils
