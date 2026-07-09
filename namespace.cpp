#include <iostream>

namespace first{
    int x = 1;
}

namespace firstnt{
    int x = 2;
}

int main()
{
    using namespace std;
    int x = 3;
    cout << first::x << '\n';
    cout<< firstnt::x << '\n';
    cout<< x <<'\n';

    return 0;
}
