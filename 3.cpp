#include <iostream>
using namespace std;

int main()
{
    double tu1, mau1, tu2, mau2;
    cin >> tu1 >> mau1 >> tu2 >> mau2;

    //tinh tong hai phan so
    double tong = ((tu1 * mau2) + (mau1 * tu2)) / (mau1 *mau2);

    //tinh hieu hai phan so
    double hieu = ((tu1 * mau2) - (mau1 * tu2)) / (mau1 * mau2);

    //tinh tich hai phan so
    double tich = (tu1 * tu2) / (mau1 * mau2);

    //tinh thuong hai phan so
    double thuong = (tu1 * mau2) / (mau1 * tu2);

    //xuat ra ket qua
    cout << "Tong: " << tong << "\n" << "Hieu: " << hieu << "\n" << "Tich: " << tich << "\n" << "Thuong: " << thuong;
}
