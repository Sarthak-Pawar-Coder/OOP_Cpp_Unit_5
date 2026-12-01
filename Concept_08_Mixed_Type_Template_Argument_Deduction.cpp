#include <iostream>

using namespace std;

template <typename T, typename U>
auto addValues(T a, U b) -> decltype(a + b) {
    return a + b;
}

int main() {
    cout << addValues(4, 2.5) << '\n';
}
