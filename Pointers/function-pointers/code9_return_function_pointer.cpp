#include <iostream>
using namespace std;

int addOne() {
    return 1;
}

int (*getFunction())() {
    return addOne;
}

int main() {
    int (*funcPtr)() = getFunction();
    cout << funcPtr() << endl;

    return 0;
}