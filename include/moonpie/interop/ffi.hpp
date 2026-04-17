#pragma once

#include <refl.hpp>
#include <magic_enum.hpp>
#include <nameof.hpp>
#include <pfr.hpp>
#include "../portable/hedley.h"

namespace moonpie::interop {

template<typename T>
HEDLEY_ALWAYS_INLINE
void register_type() {
    // Use refl-cpp for automatic binding generation
    constexpr auto type_descriptor = refl::reflect<T>();
    // ... registration logic
}

template<typename Enum>
HEDLEY_ALWAYS_INLINE
const char* enum_name(Enum value) {
    return magic_enum::enum_name(value).data();
}

} // namespace moonpie::interop
