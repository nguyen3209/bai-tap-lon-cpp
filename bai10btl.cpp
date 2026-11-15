/*Câu 10. Viết các chương trình con thực hiện các công việc sau:
1. Nhập một danh sách các dự án đang triển khai bao gồm các thông tin: mã dự án, tên dự án, người phụ trách, ngân sách, tiến độ (phần trăm), trạng thái; việc nhập dừng lại khi mã dự án được nhập là ký tự "*"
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
    double tienDo; // phần trăm
    string trangThai;
};

void nhapDanhSachDuAn(DuAn ds[], int &n) {
    n = 0;
    while (true) {
        cout << "Nhap thong tin du an thu " << n + 1 << ":" << endl;
        cout << "Ma du an (nhap '*' de dung): "; getline(cin, ds[n].maDA);
        if (ds[n].maDA == "*") break;
        cout << "Ten du an: "; getline(cin, ds[n].tenDA);
        cout << "Nguoi phu trach: "; getline(cin, ds[n].nguoiPhuTrach);
        cout << "Ngan sach: "; cin >> ds[n].nganSach;
        cout << "Tien do (%): "; cin >> ds[n].tienDo;
        cin.ignore();
        cout << "Trang thai: "; getline(cin, ds[n].trangThai);
        n++;
    }
}

void hienThiDanhSachDuAn(DuAn ds[], int n) {
    cout << left << setw(10) << "Ma DA" 
         << setw(30) << "Ten DA" 
         << setw(20) << "Nguoi phu trach"
         << setw(15) << "Ngan sach"
         << setw(10) << "Tien do"
         << setw(15) << "Trang thai" << endl;
    for (int i = 0; i < n; i++) {
        cout << left << setw(10) << ds[i].maDA 
             << setw(30) << ds[i].tenDA 
             << setw(20) << ds[i].nguoiPhuTrach 
             << setw(15) << ds[i].nganSach 
             << setw(10) << ds[i].tienDo 
             << setw(15) << ds[i].trangThai << endl;
    }
}

void ghiDanhSachDuAnVaoTep(DuAn ds[], int n, const string &tenTep) {
    ofstream outFile(tenTep, ios::binary);
    if (!outFile) {
        cerr << "Khong the mo tep de ghi!" << endl;
        return;
    }
    outFile.write(reinterpret_cast<char*>(ds), n * sizeof(DuAn));
    outFile.close();
    cout << "Da ghi danh sach du an vao tep " << tenTep << endl;
}

void docDanhSachDuAnTuTep(DuAn ds[], int &n, const string &tenTep) {
    ifstream inFile(tenTep, ios::binary);
    if (!inFile) {
        cerr << "Khong the mo tep de doc!" << endl;
        return;
    }
    inFile.read(reinterpret_cast<char*>(ds), n * sizeof(DuAn));
    inFile.close();
    cout << "Da doc danh sach du an tu tep " << tenTep << endl;
}   

void tinhTongNganSach(DuAn ds[], int n) {
    double tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].nganSach;
    }
    cout << "Tong ngan sach cua tat ca du an: " << tong << endl;
}   

void hienThiDuAnHoanThanh(DuAn ds[], int n) {
    cout << "Cac du an da hoan thanh 100%:" << endl;
    cout << left << setw(10) << "Ma DA" 
         << setw(30) << "Ten DA" 
         << setw(20) << "Nguoi phu trach"
         << setw(15) << "Ngan sach"
         << setw(10) << "Tien do"
         << setw(15) << "Trang thai" << endl;
    for (int i = 0; i < n; i++) {
        if (ds[i].tienDo == 100) {
            cout << left << setw(10) << ds[i].maDA 
                 << setw(30) << ds[i].tenDA 
                 << setw(20) << ds[i].nguoiPhuTrach 
                 << setw(15) << ds[i].nganSach 
                 << setw(10) << ds[i].tienDo 
                 << setw(15) << ds[i].trangThai << endl;
        }
    }
}

void sapXepTheoNganSachGiamDan(DuAn ds[], int n) {
    sort(ds, ds + n, [](const DuAn &a, const DuAn &b) {
        return a.nganSach > b.nganSach;
    });
    cout << "Da sap xep danh sach du an theo ngan sach giam dan." << endl;
}

void hienThiDuAnTienDoDuoi50(DuAn ds[], int n) {
    cout << "Cac du an co tien do duoi 50%:" << endl;
    cout << left << setw(10) << "Ma DA" 
         << setw(30) << "Ten DA" 
         << setw(20) << "Nguoi phu trach"
         << setw(15) << "Ngan sach"
         << setw(10) << "Tien do"
         << setw(15) << "Trang thai" << endl;
    for (int i = 0; i < n; i++) {
        if (ds[i].tienDo < 50) {
            cout << left << setw(10) << ds[i].maDA 
                 << setw(30) << ds[i].tenDA 
                 << setw(20) << ds[i].nguoiPhuTrach 
                 << setw(15) << ds[i].nganSach 
                 << setw(10) << ds[i].tienDo 
                 << setw(15) << ds[i].trangThai << endl;
        }
    }
}

void tinhTienDoTrungBinh(DuAn ds[], int n) {
    if (n == 0) {
        cout << "Danh sach du an rong!" << endl;
        return;
    }
    double tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].tienDo;
    }
    double trungBinh = tong / n;
    cout << "Tien do trung binh cua tat ca du an: " << trungBinh << "%" << endl;
    cout << "Cac du an cham hon tien do trung binh:" << endl;
    cout << left << setw(10) << "Ma DA" 
         << setw(30) << "Ten DA" 
         << setw(20) << "Nguoi phu trach"
         << setw(15) << "Ngan sach"
         << setw(10) << "Tien do"
         << setw(15) << "Trang thai" << endl;
    for (int i = 0; i < n; i++) {
        if (ds[i].tienDo < trungBinh) {
            cout << left << setw(10) << ds[i].maDA 
                 << setw(30) << ds[i].tenDA 
                 << setw(20) << ds[i].nguoiPhuTrach 
                 << setw(15) << ds[i].nganSach 
                 << setw(10) << ds[i].tienDo 
                 << setw(15) << ds[i].trangThai << endl;
        }
    }
}

void thongKeTheoTrangThai(DuAn ds[], int n) {
    map<string, pair<int, double>> thongKe; // trạng thái -> (số dự án, tổng ngân sách)
    for (int i = 0; i < n; i++) {
        thongKe[ds[i].trangThai].first++;
        thongKe[ds[i].trangThai].second += ds[i].nganSach;
    }
    cout << "Thong ke so du an va tong ngan sach theo tung trang thai:" << endl;
    cout << left << setw(20) << "Trang thai" 
         << setw(10) << "So du an" 
         << setw(15) << "Tong ngan sach" << endl;
    for (const auto &entry : thongKe) {
        cout << left << setw(20) << entry.first 
             << setw(10) << entry.second.first 
             << setw(15) << entry.second.second << endl;
    }
}

int main () {
    DuAn ds[100];
    int n = 0;
    int chon;
    do {
        cout << endl;
        cout << "1. Nhap danh sach cac du an" << endl;
        cout << "2. Hien thi danh sach cac du an" << endl;
        cout << "3. Ghi danh sach du an vao tep duan.dat" << endl;
        cout << "4. Doc danh sach du an tu tep duan.dat" << endl;
        cout << "5. Tinh tong ngan sach cua tat ca du an" << endl;
        cout << "6. Hien thi cac du an da hoan thanh 100%" << endl;
        cout << "7. Sap xep danh sach du an theo ngan sach giam dan" << endl;
        cout << "8. Hien thi cac du an co tien do duoi 50%" << endl;
        cout << "9. Tinh tien do trung binh va hien thi cac du an cham hon" << endl;
        cout << "10. Thong ke so du an va tong ngan sach theo tung trang thai" << endl;
        cout << "0. Thoat" << endl;
        cout << "Nhap lua chon: ";
        cin >> chon;
        cin.ignore(); 
        switch (chon) {
            case 1:
                nhapDanhSachDuAn(ds, n);
                break;
            case 2:
                hienThiDanhSachDuAn(ds, n);
                break;
            case 3:
                ghiDanhSachDuAnVaoTep(ds, n, "duan.dat");
                break;
            case 4:
                docDanhSachDuAnTuTep(ds, n, "duan.dat");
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
                hienThiDanhSachDuAn(ds, n);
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
                cout << "Thoat chuong trinh." << endl;
                break;
            default:
                cout << "Lua chon khong hop le. Vui long chon lai." << endl;
        }
    } while (chon != 0);
}
