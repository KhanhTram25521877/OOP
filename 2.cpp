#include <iostream>
using namespace std;

void Phansolonnhat(int a, int b, int c, int d)
{
    if ((a * d) > (b * c))
        cout << a << "/" << b;
    else if ((a * d) < (b * c))
        cout << c << "/" <<d;
    else
        cout << "Hai phan so bang nhau";
}

int main()
{
    //nhap vao hai phan so
    int tu1, mau1, tu2, mau2;
    cin >> tu1 >> mau1 >> tu2 >> mau2;

    Phansolonnhat (tu1, mau1, tu2, mau2);

    return 0;
}
