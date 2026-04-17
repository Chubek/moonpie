#pragma once

#include <xbyak/xbyak.h>
#include "../static_tree/ast.hpp"
#include "../portable/hedley.h"

namespace moonpie::codegen {

class XbyakEngine : public Xbyak::CodeGenerator {
public:
    HEDLEY_PUBLIC
    void compile(const ASTNode* ast);
    
    HEDLEY_PUBLIC
    void* get_code() { return getCode(); }
    
private:
    void emit_node(const ASTNode* node);
};

} // namespace moonpie::codegen
