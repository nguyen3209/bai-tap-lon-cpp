/*Câu 9. Viết các chương trình con thực hiện các công việc sau:
1. Nhập một danh sách các bài hát trong danh sách phát bao gồm các thông tin: 
mã bài hát, tên bài hát, ca sĩ thể hiện, thể loại, thời lượng (giây), số lượt nghe.
2. Hiển thị danh sách các bài hát trong danh sách phát ra màn hình với đầy đủ các thông tin
3. Ghi toàn bộ danh sách bài hát trong danh sách phát vào tệp "baihat.dat" (dạng tệp nhị phân)
4. Đọc lại danh sách bài hát trong danh sách phát từ tệp "baihat.dat" và hiển thị ra màn hình để kiểm tra
5. Tính tổng thời lượng của cả danh sách phát
6. Hiển thị các bài hát thuộc một thể loại nhập từ bàn phím
7. Tìm bài hát được nghe nhiều nhất
8. Tìm kiếm bài hát theo tên ca sĩ
9. Tính thời lượng trung bình của một bài hát và hiển thị các bài hát lớn hơn mức trung bình
10. Tăng số lượt nghe của một bài hát theo mã nhập từ bàn phím
Viết chương trình chính để gọi các chương trình con trên theo trật tự được viết như trên. 
Nếu có thể tổ chức chương trình thông qua menu thì sẽ là một điểm cộng.*/
#include <bits/stdc++.h>
using namespace std;

struct BaiHat {
    string maBH;
    string tenBH;
    string caSi;
    string theLoai;
    int thoiLuong;
    int luotNghe;
};

// 1. Nhập một danh sách các bài hát trong danh sách phát bao gồm các thông tin: 
//mã bài hát, tên bài hát, ca sĩ thể hiện, thể loại, thời lượng (giây), số lượt nghe.
void inDauBang() {
    cout << left
         << setw(10) << "Ma BH"
         << setw(28) << "Ten BH"
         << setw(20) << "Ca si"
         << setw(15) << "The loai"
         << setw(12) << "Thoi luong"
         << setw(12) << "Luot nghe" << endl;
}

void inMotBaiHat(const BaiHat &bh) {
    cout << left
         << setw(10) << bh.maBH
         << setw(28) << bh.tenBH
         << setw(20) << bh.caSi
         << setw(15) << bh.theLoai
         << setw(12) << bh.thoiLuong
         << setw(12) << bh.luotNghe << endl;
}

// 1. Nhập một danh sách các bài hát trong danh sách phát bao gồm các thông tin: 
//mã bài hát, tên bài hát, ca sĩ thể hiện, thể loại, thời lượng (giây), số lượt nghe.
void nhapDanhSachBaiHat(BaiHat ds[], int &n) {
    cout << "Nhap so luong bai hat: "; cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap bai hat thu " << i + 1 << " ---" << endl;
        cout << "Ma bai hat: "; getline(cin, ds[i].maBH);
        cout << "Ten bai hat: "; getline(cin, ds[i].tenBH);
        cout << "Ca si: "; getline(cin, ds[i].caSi);
        cout << "The loai: "; getline(cin, ds[i].theLoai);
        cout << "Thoi luong (giay): "; cin >> ds[i].thoiLuong;
        cout << "So luot nghe: "; cin >> ds[i].luotNghe;
        cin.ignore();
    }
    cout << "Da nhap danh sach " << n << " bai hat thanh cong!" << endl;
}

// 2. Hiển thị danh sách các bài hát trong danh sách phát ra màn hình với đầy đủ các thông tin
void hienThiDanhSachBaiHat(BaiHat ds[], int n) {
    if (n == 0) {
        cout << "Danh sach bai hat dang trong!" << endl;
        return;
    }
    inDauBang();
    for (int i = 0; i < n; i++) {
        inMotBaiHat(ds[i]);
    }
}

// 3. Ghi danh sach vao tep nhi phan baihat.dat
void ghiDanhSachBaiHatVaoTep(BaiHat ds[], int n) {
    ofstream outFile("baihat.dat", ios::binary);
    if (!outFile) {
        cout << "Khong mo duoc tep de ghi!" << endl;
        return;
    }

    outFile.write((char*)&n, sizeof(n));
    outFile.write((char*)ds, n * sizeof(BaiHat));
    outFile.close();
    cout << "Da ghi danh sach vao tep baihat.dat thanh cong!" << endl;
}

// 4. Doc danh sach tu tep nhi phan baihat.dat va hien thi
void docDanhSachBaiHatTuTep(BaiHat ds[], int &n) {
    ifstream inFile("baihat.dat", ios::binary);
    if (!inFile) {
        cout << "Khong mo duoc tep de doc!" << endl;
        return;
    }

    inFile.read((char*)&n, sizeof(n));
    inFile.read((char*)ds, n * sizeof(BaiHat));
    inFile.close();

    cout << "Da doc danh sach tu tep baihat.dat:" << endl;
    hienThiDanhSachBaiHat(ds, n);
}

// 5. Tính tổng thời lượng của cả danh sách phát
void tinhTongThoiLuong(BaiHat ds[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].thoiLuong;
    }
    cout << "Tong thoi luong cua danh sach phat: " << tong << " giay" << endl;
}

//6. Hiển thị các bài hát thuộc một thể loại nhập từ bàn phím
void hienThiBaiHatTheoTheLoai(BaiHat ds[], int n) {
    string theLoaiCanTim;
    cout << "Nhap the loai can tim: ";
    cin.ignore();
    getline(cin, theLoaiCanTim);

    int dem = 0;
    inDauBang();
    for (int i = 0; i < n; i++) {
        if (ds[i].theLoai == theLoaiCanTim) {
            inMotBaiHat(ds[i]);
            dem++;
        }
    }

    if (dem == 0) {
        cout << "Khong co bai hat nao thuoc the loai \"" << theLoaiCanTim << "\"." << endl;
    }
}

// 7. Tìm bài hát được nghe nhiều nhất
void timBaiHatNgheNhieuNhat(BaiHat ds[], int n) {
    if (n == 0) {
        cout << "Danh sach bai hat dang trong!" << endl;
        return;
    }

    int viTriMax = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].luotNghe > ds[viTriMax].luotNghe) {
            viTriMax = i;
        }
    }

    cout << "Bai hat duoc nghe nhieu nhat:" << endl;
    inDauBang();
    inMotBaiHat(ds[viTriMax]);
}

// 8. Tìm kiếm bài hát theo tên ca sĩ
void timKiemBaiHatTheoTenCaSi(BaiHat ds[], int n) {
    string caSiCanTim;
    cout << "Nhap ten ca si can tim: ";
    cin.ignore();
    getline(cin, caSiCanTim);

    int dem = 0;
    inDauBang();
    for (int i = 0; i < n; i++) {
        if (ds[i].caSi == caSiCanTim) {
            inMotBaiHat(ds[i]);
            dem++;
        }
    }

    if (dem == 0) {
        cout << "Khong tim thay bai hat nao cua ca si \"" << caSiCanTim << "\"." << endl;
    }
}

// 9. Tính thời lượng trung bình của một bài hát và hiển thị các bài hát lớn hơn mức trung bình
void tinhThoiLuongTrungBinh(BaiHat ds[], int n) {
    if (n == 0) {
        cout << "Danh sach bai hat dang trong!" << endl;
        return;
    }

    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].thoiLuong;
    }
    long long trungBinh = 1LL * tong / n;

    cout << "Thoi luong trung binh: " << trungBinh << " giay" << endl;
    cout << "Cac bai hat co thoi luong lon hon trung binh:" << endl;
    inDauBang();
    for (int i = 0; i < n; i++) {
        if (ds[i].thoiLuong > trungBinh) {
            inMotBaiHat(ds[i]);
        }
    }
}

// 10. Tăng số lượt nghe của một bài hát theo mã nhập từ bàn phím
void tangSoLuotNghe(BaiHat ds[], int n) {
    string maBH;
    cout << "Nhap ma bai hat can tang luot nghe: ";
    cin.ignore();
    getline(cin, maBH);
    for (int i = 0; i < n; i++) {
        if (ds[i].maBH == maBH) {
            ds[i].luotNghe++;
            cout << "Da tang luot nghe cho \"" << ds[i].tenBH << "\" (hien tai: " << ds[i].luotNghe << ")." << endl;
        }
        else {
            cout << "Khong tim thay bai hat co ma \"" << maBH << "\"." << endl;
        }
    }
}

int main() {
    BaiHat ds[100];
    int n = 0;
    int chon;

    do {
        cout << "\n1. Nhap danh sach cac bai hat" << endl;
        cout << "2. Hien thi danh sach cac bai hat" << endl;
        cout << "3. Ghi danh sach bai hat vao tep baihat.dat" << endl;
        cout << "4. Doc danh sach bai hat tu tep baihat.dat" << endl;
        cout << "5. Tinh tong thoi luong cua danh sach phat" << endl;
        cout << "6. Hien thi cac bai hat thuoc mot the loai" << endl;
        cout << "7. Tim bai hat duoc nghe nhieu nhat" << endl;
        cout << "8. Tim kiem bai hat theo ten ca si" << endl;
        cout << "9. Tinh thoi luong trung binh va loc bai hat lon hon trung binh" << endl;
        cout << "10. Tang so luot nghe cua mot bai hat theo ma" << endl;
        cout << "0. Thoat chuong trinh" << endl;
        cout << "Nhap lua chon: ";
        cin >> chon;

        switch (chon) {
            case 1:
                {  
                nhapDanhSachBaiHat(ds, n);
                break;
                }  
            case 2:
                {
                hienThiDanhSachBaiHat(ds, n);
                break;
                }
            case 3:
                {
                ghiDanhSachBaiHatVaoTep(ds, n);
                break;
                }
            case 4:
                {
                docDanhSachBaiHatTuTep(ds, n);
                break;
                }
            case 5:
                {
                tinhTongThoiLuong(ds, n);
                break;
                }
            case 6: 
                {
                hienThiBaiHatTheoTheLoai(ds, n);
                break;
                }  
            case 7:
                {
                timBaiHatNgheNhieuNhat(ds, n);
                break;
                }
            case 8: 
                {
                timKiemBaiHatTheoTenCaSi(ds, n);
                break;
                }
            case 9:
                {
                tinhThoiLuongTrungBinh(ds, n);
                break;
                }
            case 10: 
                {
                tangSoLuotNghe(ds, n);
                break;
                }
            case 0:
                {
                cout << "Tam biet!" << endl;
                break;
                }
            default:
                cout << "Lua chon khong hop le, vui long nhap lai!" << endl;
        }
    } while (chon != 0);
}