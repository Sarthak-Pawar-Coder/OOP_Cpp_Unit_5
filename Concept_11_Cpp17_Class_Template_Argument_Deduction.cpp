#include <iostream>

using namespace std;

template <typename T>
class Box {
    T value;

public:
    explicit Box(T v) : value(v) {}

    T get() const {
        return value;
    }
};

int main() {
    Box count(42);
    Box price(19.5);

    cout << count.get() << '\n' << price.get() << '\n';
}
