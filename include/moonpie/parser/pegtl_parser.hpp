#pragma once

#include <tao/pegtl.hpp>
#include "../static_tree/ast.hpp"

namespace moonpie::parser {

using namespace tao::pegtl;

// Lua grammar rules
struct lua_grammar : seq</* ... */> {};

ASTNode* parse(const std::string& source);

} // namespace moonpie::parser
