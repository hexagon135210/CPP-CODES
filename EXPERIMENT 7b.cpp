#include <iostream>
using namespace std;

class Number
 {
    int n;

public:
    Number(int x)
     {
        n = x;
    }

    friend void compare(Number, Number);
};

void compare(Number a, Number b)
 {
    if (a.n > b.n)
        cout << "First number is greater";
    else if (b.n > a.n)
        cout << "Second number is greater";
    else
        cout << "Both are equal";
}

int main()
 {
    Number a(10), b(20);

    compare(a, b);

    return 0;
}