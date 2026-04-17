#pragma once

#include <mach7/patterns.hpp>
#include <boolinq/boolinq.h>
#include <range/v3/all.hpp>
#include "../static_tree/ast.hpp"
#include "../portable/hedley.h"

namespace moonpie::papermoon {

class PaperMoonPass {
public:
    virtual ~PaperMoonPass() = default;
    virtual void run(ASTNode* root) = 0;
    virtual const char* name() const = 0;
};

class PassManager {
public:
    HEDLEY_PUBLIC
    void register_pass(PaperMoonPass* pass, int priority);
    
    HEDLEY_PUBLIC
    void run_passes(ASTNode* root);
    
private:
    std::vector<std::pair<int, PaperMoonPass*>> passes;
};

} // namespace moonpie::papermoon
