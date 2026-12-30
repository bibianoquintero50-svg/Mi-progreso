#include <iostream>

namespace primero {
    int x = 1;
    int y = 2;
}

namespace segundo {
    int x = 8;
}

int main() {

    using std::cout;
    using std::string;

    string nombre = "Alex";

    std::cout<<"X = "<<primero::x;

    return 0;
}