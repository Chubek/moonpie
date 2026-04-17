#include <moonpie/parser/pegtl_parser.hpp>
#include <cassert>

int main() {
const char* source = "local x = 42";
auto* ast = moonpie::parser::parse(source);
assert(ast != nullptr);
return 0;
}
