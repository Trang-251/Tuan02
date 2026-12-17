#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo hằng số và biến
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollar, yen, euros;
    // B2. Nhập dữ liệu
    cout << "Nhap so tien US dollar: ";
    cin >> dollar;
    // B3. Chuyển đổi tiền tệ
    yen = dollar * YEN_PER_DOLLAR;
    euros = dollar * EUROS_PER_DOLLAR;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << dollar << " USD = " << yen << " Yen" << endl;
    cout << dollar << " USD = " << euros << " Euros";
    return 0;
}
