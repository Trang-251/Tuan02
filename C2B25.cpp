#include <iostream>
#include <string>
using namespace std;
int main()
{
    // B1. Khai báo biến
    string ten, thanhPho, truong, chuyenNganh, loaiDongVat, tenThuCung;
    int tuoi;
    // B2. Nhập dữ liệu
    cout << "Nhap ten cua ban: ";
    getline(cin, ten);
    cout << "Nhap tuoi cua ban: ";
    cin >> tuoi;
    cin.ignore();
    cout << "Nhap ten thanh pho: ";
    getline(cin, thanhPho);
    cout << "Nhap ten truong dai hoc: ";
    getline(cin, truong);
    cout << "Nhap linh vuc chuyen mon: ";
    getline(cin, chuyenNganh);
    cout << "Nhap loai dong vat: ";
    getline(cin, loaiDongVat);
    cout << "Nhap ten thu cung: ";
    getline(cin, tenThuCung);
    // B3. Hiển thị câu chuyện
    cout << endl
         << "There once was a person named " << ten << " who lived in "
         << thanhPho << ". At the age of " << tuoi << ", " << ten
         << " went to college at " << truong << ". " << ten
         << " graduated and went to work as a " << chuyenNganh
         << ". Then, " << ten << " adopted a(n) " << loaiDongVat
         << " named " << tenThuCung << ". They both lived happily ever after!";
    return 0;
}
