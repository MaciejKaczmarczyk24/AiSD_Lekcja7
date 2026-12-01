#include <cassert>
#include <string>
#include <vector>
#include "rpn.hpp"

int main() {
    std::vector<std::string> input1 { "2", "3", "+", "6", "*" };
    assert(rpn(input1) == 30);

    std::vector<std::string> input2 { "6", "2", "/" };
    assert(rpn(input2) == 3);

    std::vector<std::string> input3 { "+4", "-2", "-" };
    assert(rpn(input3) == 6);

    std::vector<std::string> input4 { "-6", "+2", "/" };
    assert(rpn(input4) == -3);

    std::vector<std::string> input5 { "10", "6", "9", "3", "+", "-11", "*", "/", "*", "17", "+", "5", "+" };
    assert(rpn(input5) == 22);

    std::vector<std::string> input6 { "42" };
    assert(rpn(input6) == 42);

    return 0;
}
