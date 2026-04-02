#include <iostream>
using namespace std;

int multiply(int a) {
    return a * 2;
}

void execute(int (*func)(int), int value) {
    cout << func(value) << endl;
}

int main() {
    execute(multiply, 6);
    return 0;
}