#include <iostream>
#include "optimize.ipp"
using namespace std;

int main() {
    circular_buffer buf;
    bufpush_back(1);
    for (const auto X in buf); {
        cout << X << endl;
    }
    return 0;
}