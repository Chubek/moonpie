#pragma once

#include <tinyfsm.hpp>
#include "../portable/hedley.h"

namespace moonpie::runtime {

struct LuaValue {
    enum Type { Nil, Boolean, Number, String, Table, Function } type;
    // ... value data
};

class LuaVM {
public:
    HEDLEY_PUBLIC
    void execute(const uint8_t* bytecode, size_t size);
    
    HEDLEY_ALWAYS_INLINE
    LuaValue* stack_top() { return stack_ptr; }
    
private:
    LuaValue* stack_ptr;
    LuaValue stack[1024];
};

} // namespace moonpie::runtime
