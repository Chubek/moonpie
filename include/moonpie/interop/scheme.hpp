#pragma once

#include <s7.h>
#include "../static_tree/ast.hpp"
#include "../portable/hedley.h"

namespace moonpie::interop {

class SchemeInterpreter {
public:
    HEDLEY_PUBLIC
    SchemeInterpreter();
    
    HEDLEY_PUBLIC
    ~SchemeInterpreter();
    
    HEDLEY_PUBLIC
    void eval(const char* code);
    
    HEDLEY_PUBLIC
    ASTNode* transform_ast(ASTNode* node, const char* scheme_code);
    
private:
    s7_scheme* s7;
};

} // namespace moonpie::interop
