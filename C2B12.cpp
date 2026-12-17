#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo biến
    double celsius, fahrenheit;
    // B2. Nhập dữ liệu
    cout << "Nhap nhiet do Celsius: ";
    cin >> celsius;
    // B3. Chuyển đổi sang Fahrenheit
    fahrenheit = 9.0 / 5 * celsius + 32;
    // B4. In kết quả
    cout << fixed << setprecision(1);
    cout << "Nhiet do Fahrenheit la: " << fahrenheit;
    return 0;
}
