#include "header.h"
int main() {
    int a, b;
    char chon;

    cout << "--- MAY TINH BO TUI CO MENU CHON CHUC NANG ---" << endl;
    cout << "Nhap so thu nhat (a): "; cin >> a;
    cout << "Nhap so thu hai (b): "; cin >> b;

    do {
        // Mỗi lần lặp lại sẽ xóa màn hình cũ và in lại giá trị a, b hiện tại
        system("cls");
        cout << "--- MAY TINH BO TUI CO MENU CHON CHUC NANG ---" << endl;
        cout << "Gia tri da nhap: a = " << a << ", b = " << b << endl;

        cout << "\nCHON PHEP TOAN BAN MUON THUC HIEN:" << endl;
        cout << "[+] Phep cong" << endl;
        cout << "[-] Phep tru" << endl;
        cout << "[*] Phep nhan" << endl;
        cout << "[/] Phep chia thong thuong" << endl;
        cout << "[%] Phep chia lay du thong thuong" << endl;
        cout << "[E] Phep chia Euclid (Lay ca thuong va du)" << endl;
        cout << "[0] Thoat chuong trinh" << endl; //  0 de phu hop voi kieu char
        cout << "Nhap lua chon cua ban (+, -, *, /, %, E, 0): ";
        cin >> chon;

        // Nếu người dùng chọn thoát thì break luôn không in ra chữ "KET QUA" nữa
        if (chon == '0') {
            break;
        }

        cout << "\n--- KET QUA ---" << endl;
        switch (chon) {
        case '+':
            // Kịch bản 1 - Dev 1
            cout << "Ket qua: " << a << " + " << b << " = " << tinh_Tong(a, b) << endl;
            break;
        case '-':
            // Kịch bản 1 - Dev 1
            cout << "Ket qua: " << a << " - " << b << " = " << tinh_Hieu(a, b) << endl;
            break;
        case '*':
            // Kịch bản 1 - Dev 1
            cout << "Ket qua: " << a << " * " << b << " = " << tinh_Tich(a, b) << endl;
            break;
        case '/':
            try {
                cout << "Ket qua: " << a << " / " << b << " = " << tinh_Thuong(a, b) << endl;
            }
            catch (const exception& e) {
                cout << "Loi: " << e.what() << endl;
            }
            break;
        case '%':
            try {
                cout << "Ket qua: " << a << " % " << b << " = " << tinh_Chia_Du(a, b) << endl;
            }
            catch (const exception& e) {
                cout << "Loi: " << e.what() << endl;
            }
            break;
        case 'E':
        case 'e':
            // Kịch bản 2 - Dev 2 & Tester
            try {
                int thuong, soDu;
                chia_Euclid(a, b, thuong, soDu);
                cout << "Chia Euclid => Thuong: " << thuong << ", Du: " << soDu << endl;
            }
            catch (const exception& e) {
                cout << "Loi phep chia: " << e.what() << endl;
            }
            break;
        default:
            cout << "Lua chon khong hop le!" << endl;
            break;
        }
        // Tạm dừng màn hình để người dùng đọc kết quả trước khi vòng lặp sau xóa màn hình
        cout << endl;
        system("pause");

    } while (chon != '0');

    cout << "\nDa thoat chuong trinh. Cam on ban da su dung!" << endl;
    return 0;
}