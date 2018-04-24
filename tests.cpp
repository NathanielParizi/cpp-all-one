#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    AllOne a; assert(a.minimum().empty()); a.inc("a"); a.inc("a"); a.inc("b");
    assert(a.maximum()=="a" && a.minimum()=="b"); a.dec("a"); a.dec("a");
    assert(a.minimum()=="b" && a.maximum()=="b");
}
