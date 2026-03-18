#include <iostream>
#include <string>
using namespace std;

struct Hocsinh
{
    string Hoten;
    float Diemtoan;
    float Diemvan;
};
//ham nhap thong tin cuar hoc sinh
void Nhapthongtin (Hocsinh hs)
{
    cout << "Nhap ho ten: ";
    getline(cin, hs.Hoten);

    cout << "Diem Toan: ";
    getline(cin, hs.Diemtoan);

    cout << "Diem Van: ";
    getline(cin, hs.Diemvan);
}

//ham tinh diem trung binh cua hoc sinh
float Tinhdiem(Hocsinh hs)
{
    return (hs.Diemtoan + hs.Diemvan) / 2;
}
//ham xuat thong tin diem trung binh cua hoc sinh
void Xuatthongtin (Hocsinh hs)
{
    cout << "Diem trung binh: " << Tinhdiem(hs);
}

 int main()
 {
     Hocsinh hs;

     Nhapthongtin(hs);
     Xuatthongtin(hs);

     return 0;
 }
