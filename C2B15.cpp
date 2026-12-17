#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo biến
    double giaTriThuc, giaTriDanhGia, thue;
    // B2. Nhập dữ liệu
    cout << "Nhap gia tri thuc cua bat dong san: ";
    cin >> giaTriThuc;
    // B3. Tính giá trị
    giaTriDanhGia = giaTriThuc * 0.60;
    thue = giaTriDanhGia / 100 * 0.75;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Thue bat dong san: $" << thue;
    return 0;
}
