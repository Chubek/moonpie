#pragma once

#include <brigand/brigand.hpp>
#include <frozen/map.h>
#include <ctre.hpp>
#include "../portable/hedley.h"

namespace moonpie {

enum class NodeType {
    Program,
    FunctionDef,
    CallExpr,
    BinaryOp,
    Identifier,
    Literal
};

struct ASTNode {
    NodeType type;
    // ... node data
    
    HEDLEY_NON_NULL(1)
    ASTNode* parent;
    
    std::vector<ASTNode*> children;
};

// Compile-time keyword map using frozen
constexpr auto lua_keywords = frozen::make_map<frozen::string, int>({
    {"and", 1}, {"break", 2}, {"do", 3}, {"else", 4},
    {"elseif", 5}, {"end", 6}, {"false", 7}, {"for", 8},
    {"function", 9}, {"if", 10}, {"in", 11}, {"local", 12},
    {"nil", 13}, {"not", 14}, {"or", 15}, {"repeat", 16},
    {"return", 17}, {"then", 18}, {"true", 19}, {"until", 20},
    {"while", 21}
});

} // namespace moonpie
