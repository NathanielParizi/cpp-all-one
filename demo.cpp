#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    AllOne a; a.inc("apple"); a.inc("pear"); a.inc("apple");
    std::cout << a.minimum() << ", " << a.maximum() << '\n';
}
