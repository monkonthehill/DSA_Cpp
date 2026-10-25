
#include <iostream>
using namespace std;

void foo(int x) {
    cout << x << endl;
}

void foo(float x) {
    cout << x << endl;
}

// void foo(bool x) = delete;

// void foo(char x) = delete;

int main() {
    cout << "Hello" << endl;
    foo(4);
    foo(true);
    foo('a');

    // to prevent the fucntion to work undesireably we can use delete keyword;
}
