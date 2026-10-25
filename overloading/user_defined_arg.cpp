
#include <iostream>
using namespace std;

void add(int x, int y = 10) {
    cout << x + y << endl;
}

int main() {
    int x = 2;
    int y = 5;
    add(x, y);
}
