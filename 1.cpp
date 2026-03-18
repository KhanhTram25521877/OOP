#include <iostream>
using namespace std;

int UCLN(int a, int b)
{
    int c;
    while(b != 0)//tim ra UCLN
    {
        c = a%b;
        a = b;
        b = c;
    }
    return a;//UCLN
}


int main()
{
    int tu, mau;
    //nhap va mot phan so
    cin >> tu >> mau;

    int ucln = UCLN(tu, mau);

    //rut gon phan so
    tu = tu / ucln;
    mau = mau / ucln;

    //xuat ra ket qua
    cout << tu << "/" <<mau;

    return 0;
}

