#include <iostream>
using namespace std;

int square(int num) {
    return num * num;
}

int main() {
    int (*fPtr)(int);
    fPtr = square;

    cout << fPtr(5) << endl;

    return 0;
}