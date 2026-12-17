#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
    // B1. Khai báo biến
    string thang;
    int nam;
    double tongThu, doanhThu, thueQuan, thueBang, tongThue;
    // B2. Nhập dữ liệu
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong so tien thu duoc (gom ca thue): ";
    cin >> tongThu;
    // B3. Tính doanh thu và các loại thuế
    doanhThu = tongThu / 1.06;
    thueQuan = doanhThu * 0.02;
    thueBang = doanhThu * 0.04;
    tongThue = thueQuan + thueBang;
    // B4. In báo cáo
    cout << fixed << setprecision(2);
    cout << "Thang: " << thang << " " << nam << endl;
    cout << "Tong tien thu duoc: $" << tongThu << endl;
    cout << "Doanh thu ban hang: $" << doanhThu << endl;
    cout << "Thue quan: $" << thueQuan << endl;
    cout << "Thue bang: $" << thueBang << endl;
    cout << "Tong thue ban hang: $" << tongThue;
    return 0;
}
