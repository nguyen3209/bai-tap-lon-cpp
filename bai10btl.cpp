/*Câu 10. Viết các chương trình con thực hiện các công việc sau:
1. Nhập một danh sách các dự án đang triển khai bao gồm các thông tin: 
mã dự án, tên dự án, người phụ trách, ngân sách, tiến độ (phần trăm), trạng thái; 
việc nhập dừng lại khi mã dự án được nhập là ký tự "*"
2. Hiển thị danh sách các dự án đang triển khai ra màn hình với đầy đủ các thông tin
3. Ghi toàn bộ danh sách dự án đang triển khai vào tệp "duan.dat" (dạng tệp nhị phân)
4. Đọc lại danh sách dự án đang triển khai từ tệp "duan.dat" và hiển thị ra màn hình để kiểm tra
5. Tính tổng ngân sách của tất cả dự án
6. Hiển thị các dự án đã hoàn thành 100%
7. Sắp xếp danh sách dự án theo ngân sách giảm dần
8. Hiển thị các dự án có tiến độ dưới 50% (cần đôn đốc)
9. Tính tiến độ trung bình của toàn bộ dự án và hiển thị các dự án chậm hơn mức trung bình
10. Thống kê số dự án và tổng ngân sách theo từng trạng thái
Viết chương trình chính để gọi các chương trình con trên theo trật tự được viết như trên. 
Nếu có thể tổ chức chương trình thông qua menu thì sẽ là một điểm cộng.*/
#include <bits/stdc++.h>
using namespace std;

struct DuAn {
    string maDA;
    string tenDA;
    string nguoiPhuTrach;
    double nganSach;
    double tienDo;
    string trangThai;
};

void inTieuDeBang() {
    cout << left
         << setw(10) << "Ma DA"
         << setw(30) << "Ten DA"
         << setw(20) << "Nguoi phu trach"
         << setw(15) << "Ngan sach"
         << setw(10) << "Tien do"
         << setw(15) << "Trang thai" << endl;
}

void inMotDuAn(DuAn &da) {
    cout << left
         << setw(10) << da.maDA
         << setw(30) << da.tenDA
         << setw(20) << da.nguoiPhuTrach
         << setw(15) << da.nganSach
         << setw(10) << da.tienDo
         << setw(15) << da.trangThai << endl;
}

//1. Nhập một danh sách các dự án đang triển khai bao gồm các thông tin: 
// mã dự án, tên dự án, người phụ trách, ngân sách, tiến độ (phần trăm), trạng thái; 
// việc nhập dừng lại khi mã dự án được nhập là ký tự "*"
void nhapDanhSachDuAn(DuAn ds[], int &n) {
    cout << "Nhap so luong du an: "; cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap thong tin du an thu " << i + 1 << " ---\n";
        cout << "Ma du an: "; getline(cin, ds[i].maDA);
        if (ds[i].maDA == "*") {
            n = i; 
            break;
        }
        cout << "Ten du an: "; getline(cin, ds[i].tenDA);
        cout << "Nguoi phu trach: "; getline(cin, ds[i].nguoiPhuTrach);
        cout << "Ngan sach: "; cin >> ds[i].nganSach;
        cout << "Tien do (%): "; cin >> ds[i].tienDo;
        cin.ignore();
        cout << "Trang thai: "; getline(cin, ds[i].trangThai);
    }
}

// 2. Hiển thị danh sách các dự án đang triển khai ra màn hình với đầy đủ các thông tin
void hienThiDanhSachDuAn(DuAn ds[], int n) {
    if (n == 0) {
        cout << "Danh sach du an dang trong!\n";
        return;
    }
    inTieuDeBang();
    for (int i = 0; i < n; i++) {
        inMotDuAn(ds[i]);
    }
}

// 3. Ghi toàn bộ danh sách dự án đang triển khai vào tệp "duan.dat" (dạng tệp nhị phân)
void ghiDanhSachDuAnVaoTep(DuAn ds[], int n) {
    ofstream outFile("duan.dat", ios::binary);
    if (!outFile) {
        cerr << "Khong the mo tep de ghi: " << "duan.dat" << endl;
        return;
    }

    outFile.write((char*)&n, sizeof(n));
    outFile.write((char*)ds, sizeof(DuAn) * n);
    outFile.close();
    cout << "Da ghi " << n << " du an vao tep '" << "duan.dat" << "'.\n";
}

// 4. Đọc lại danh sách dự án đang triển khai từ tệp "duan.dat" và hiển thị ra màn hình để kiểm tra
void docDanhSachDuAnTuTep(DuAn ds[], int &n) {
    ifstream inFile("duan.dat", ios::binary);
    if (!inFile) {
        cerr << "Khong the mo tep de doc: " << "duan.dat" << endl;
        return;
    }

    inFile.read((char*)&n, sizeof(n));
    inFile.read((char*)ds, sizeof(DuAn) * n);
    inFile.close();
    cout << "Da doc " << n << " du an tu tep '" << "duan.dat" << "'.\n";  
}

// 5. Tính tổng ngân sách của tất cả dự án
void tinhTongNganSach(DuAn ds[], int n) {
    double tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].nganSach;
    }
    cout << "Tong ngan sach cua tat ca du an: " << tong << endl;
}

// 6. Hiển thị các dự án đã hoàn thành 100%
void hienThiDuAnHoanThanh(DuAn ds[], int n) {
    cout << "Cac du an da hoan thanh 100%:\n";
    inTieuDeBang();
    for (int i = 0; i < n; i++) {
        if (ds[i].tienDo == 100) {
            inMotDuAn(ds[i]);
        }
    }
}

// 7. Sắp xếp danh sách dự án theo ngân sách giảm dần
void sapXepTheoNganSachGiamDan(DuAn ds[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].nganSach < ds[j].nganSach) {
                DuAn tam = ds[i];
                ds[i] = ds[j];
                ds[j] = tam;
            }
        }
    }
    cout << "Da sap xep danh sach theo ngan sach giam dan.\n";
    inTieuDeBang();
    for (int i = 0; i < n; i++) {
        inMotDuAn(ds[i]);
    }
}

// 8. Hiển thị các dự án có tiến độ dưới 50% (cần đôn đốc)
void hienThiDuAnTienDoDuoi50(DuAn ds[], int n) {
    cout << "Cac du an co tien do duoi 50%:\n";
    inTieuDeBang();
    for (int i = 0; i < n; i++) {
        if (ds[i].tienDo < 50) {
            inMotDuAn(ds[i]);
        }
    }
}

// 9. Tính tiến độ trung bình của toàn bộ dự án và hiển thị các dự án chậm hơn mức trung bình
void tinhTienDoTrungBinh(DuAn ds[], int n) {
    if (n == 0) {
        cout << "Danh sach du an rong!\n";
        return;
    }

    double tongTienDo = 0;
    for (int i = 0; i < n; i++) {
        tongTienDo += ds[i].tienDo;
    }
    double trungBinh = tongTienDo / n;

    cout << "Tien do trung binh cua tat ca du an: " << trungBinh << "%\n";
    cout << "Cac du an co tien do thap hon trung binh:\n";
    inTieuDeBang();
    for (int i = 0; i < n; i++) {
        if (ds[i].tienDo < trungBinh) {
            inMotDuAn(ds[i]);
        }
    }
}

// 10. Thống kê số dự án và tổng ngân sách theo từng trạng thái
void thongKeTheoTrangThai(DuAn ds[], int n) {
    if (n == 0) {
        cout << "Danh sach du an rong!\n";
        return;
    }
    cout << "\n========== THONG KE THEO TRANG THAI ==========\n";
    cout << left
         << setw(20) << "Trang thai"
         << setw(15) << "So du an"
         << setw(20) << "Tong ngan sach" << endl;

    for (int i = 0; i < n; i++) {
        int daDem = 0;
        for (int j = 0; j < i; j++) {
            if (ds[i].trangThai == ds[j].trangThai) {
                daDem = 1;
                break;
            }
        }
        if (daDem == 0) {
            int dem = 0;
            double tong = 0;
            for (int j = 0; j < n; j++) {
                if (ds[i].trangThai == ds[j].trangThai) {
                    dem++;
                    tong += ds[j].nganSach;
                }
            }
            cout << left
                 << setw(20) << ds[i].trangThai
                 << setw(15) << dem
                 << setw(20) << tong << endl;
        }
    }
    cout << "==============================================\n";
}

int main() {
    DuAn ds[100];
    int n = 0;
    int chon;

    do {
        cout << "\n================ MENU QUAN LY DU AN ================\n";
        cout << "1. Nhap danh sach cac du an\n";
        cout << "2. Hien thi danh sach cac du an\n";
        cout << "3. Ghi danh sach du an vao tep duan.dat\n";
        cout << "4. Doc danh sach du an tu tep duan.dat\n";
        cout << "5. Tinh tong ngan sach cua tat ca du an\n";
        cout << "6. Hien thi cac du an da hoan thanh 100%\n";
        cout << "7. Sap xep danh sach du an theo ngan sach giam dan\n";
        cout << "8. Hien thi cac du an co tien do duoi 50%\n";
        cout << "9. Tinh tien do trung binh va hien thi du an cham hon\n";
        cout << "10. Thong ke so du an va tong ngan sach theo trang thai\n";
        cout << "0. Thoat\n";
        cout << "Nhap lua chon: ";
        cin >> chon;

        switch (chon) {
            case 1:
                nhapDanhSachDuAn(ds, n);
                break;
            case 2:
                hienThiDanhSachDuAn(ds, n);
                break;
            case 3:
                ghiDanhSachDuAnVaoTep(ds, n);
                break;
            case 4:
                docDanhSachDuAnTuTep(ds, n);
                hienThiDanhSachDuAn(ds, n);
                break;
            case 5:
                tinhTongNganSach(ds, n);
                break;
            case 6:
                hienThiDuAnHoanThanh(ds, n);
                break;
            case 7:
                sapXepTheoNganSachGiamDan(ds, n);
                break;
            case 8:
                hienThiDuAnTienDoDuoi50(ds, n);
                break;
            case 9:
                tinhTienDoTrungBinh(ds, n);
                break;
            case 10:
                thongKeTheoTrangThai(ds, n);
                break;
            case 0:
                cout << "Thoat chuong trinh.\n";
                break;
            default:
                cout << "Lua chon khong hop le. Vui long chon lai.\n";
        }
    } while (chon != 0);
}