#ifndef RPN_HPP
#define RPN_HPP

#include <cassert>
#include <stack>
#include <string>
#include <vector>

inline int rpn(const std::vector<std::string>& input) {
    std::stack<int> s;

    for (const auto& word : input) {
        if (word == "+" || word == "-" || word == "*" || word == "/") {
            assert(s.size() >= 2);
            int a = s.top();
            s.pop();
            int b = s.top();
            s.pop();

            if (word == "+") {
                s.push(b + a);
            } else if (word == "-") {
                s.push(b - a);
            } else if (word == "*") {
                s.push(b * a);
            } else {
                assert(a != 0);
                s.push(b / a);
            }
        } else {
            s.push(std::stoi(word));
        }
    }

    assert(s.size() == 1);
    return s.top();
}

#endif
