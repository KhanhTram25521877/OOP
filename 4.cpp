#include <iostream>
using namespace std;

void NgayKeTiep(int d, int m, int y)
{
    //dieu kien nam
    if (y < 1900 || y > 2026)
    {
        cout << "Nam khong hop le";
        return;
    }
    //dieu kien thang
    if (m < 1 || m > 12)
    {
        cout << "Thang khong hop le";
        return;
    }
    int soNgay;
    //xac dinh so ngay trong thang
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12) //cac thang co 31 ngay
        soNgay = 31;
    else if (m == 4 || m == 6 || m == 9 || m == 11) //cac thang co 30 ngay
        soNgay = 30;
    else
    {
   //thang 2
        if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) //xac dinh nam nhuan
            soNgay = 29;
        else //xac dinh nam khong nhuan
            soNgay = 28;
    }
    //tinh ngay ke tiep
    //ngay khong hop le
    if ( d < 1 || d > soNgay){
        cout << "Ngay khong hop le";
        return;
    }
    //ngay hop le thi tang so ngay
    else if (d < soNgay)
        d++;
    //truong hop dac biet sang thang tiep theo
    else
    {
        d = 1;
        if (m == 12)
        {
            m = 1;
            y++;
        }
        else
            m++;
    }


    cout << d << " " << m << " " << y;
}

int main()
{
    int ngay, thang, nam;
    //nhap ngay, thang, nam
    cin >> ngay >> thang >> nam;

    NgayKeTiep(ngay, thang, nam);

    return 0;
}
