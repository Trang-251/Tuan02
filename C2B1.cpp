#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo biến
    double gallon, dam, mpg;
    // B2. Nhập dữ liệu
    cout << "Nhap so gallon xang: ";
    cin >> gallon;
    cout << "Nhap so dam xe di duoc: ";
    cin >> dam;
    // B3. Tính số dặm trên mỗi gallon
    mpg = dam / gallon;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "So dam di duoc tren moi gallon la: " << mpg;
    return 0;
}
