#include <iostream>

using namespace std;

template <typename T>
class Pair {
    T first;
    T second;

public:
    Pair(T a, T b) : first(a), second(b) {}

    T sum() const {
        return first + second;
    }
};

template <typename T>
Pair(T, T) -> Pair<T>;

int main() {
    Pair numbers(2, 3);
    cout << numbers.sum() << '\n';
}
