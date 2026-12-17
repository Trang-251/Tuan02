#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo hằng số và biến
    const double PI = 3.14159265;
    const double DIEN_TICH_MOI_MIENg = 14.125;
    double duongKinh, banKinh, dienTich, soMieng;
    // B2. Nhập dữ liệu
    cout << "Nhap duong kinh pizza (inches): ";
    cin >> duongKinh;
    // B3. Tính diện tích và số miếng pizza
    banKinh = duongKinh / 2;
    dienTich = PI * banKinh * banKinh;
    soMieng = dienTich / DIEN_TICH_MOI_MIENg;
    // B4. In kết quả
    cout << fixed << setprecision(1);
    cout << "So mieng pizza nen cat la: " << soMieng;
    return 0;
}
