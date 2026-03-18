#include <iostream>
using namespace std;

void NgayKeTiep(int d, int m, int y)
{
    int soNgay;

    //xac dinh so ngay trong thang
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
        soNgay = 31;
    else if (m == 4 || m == 6 || m == 9 || m == 11)
        soNgay = 30;
    else
    {
        //thang 2
        if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
            soNgay = 29;
        else
            soNgay = 28;
    }

    //tinh ngay ke tiep
    if ( d < 1 || d > soNgay){
        cout << "Ngay khong hop le";
        return;
    }
    else if (d < soNgay)
        d++;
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
    cin >> ngay >> thang >> nam;

    NgayKeTiep(ngay, thang, nam);

    return 0;
}
