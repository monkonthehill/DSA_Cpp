#include <iostream>
using namespace std;

class X {
public:
    operator int() {
        return 5;
    }
};

void foo(int x) {
    cout << x << endl;
}

int main() {
    X   x;
    int y = 7;
    foo(x);
    foo(y);
}
