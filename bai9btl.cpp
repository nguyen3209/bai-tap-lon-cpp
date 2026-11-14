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

void nhapDanhSachBaiHat (BaiHat ds[], int &n) {
    cout << "Nhap so luong bai hat: "; cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cout << "Nhap thong tin bai hat thu " << i + 1 << ":" << endl;
        cout << "Ma bai hat: "; getline(cin, ds[i].maBH);
        cout << "Ten bai hat: "; getline(cin, ds[i].tenBH);
        cout << "Ca si: "; getline(cin, ds[i].caSi);
        cout << "The loai: "; getline(cin, ds[i].theLoai);
        cout << "Thoi luong (giay): "; cin >> ds[i].thoiLuong;
        cout << "So luot nghe: "; cin >> ds[i].luotNghe;
        cin.ignore();
    }
}

void HienthiDanhSachBaiHat (BaiHat ds[], int n) {
    cout << left << setw(10) << "Ma BH" 
         << setw(30) << "Ten BH" 
         << setw(20) << "Ca si" 
         << setw(15) << "The loai" 
         << setw(10) << "Thoi luong" 
         << setw(10) << "Luot nghe" << endl;
    for (int i = 0; i < n; i++) {
        cout << left << setw(10) << ds[i].maBH 
             << setw(30) << ds[i].tenBH 
             << setw(20) << ds[i].caSi 
             << setw(15) << ds[i].theLoai 
             << setw(10) << ds[i].thoiLuong 
             << setw(10) << ds[i].luotNghe << endl;
    }
}

void ghiDanhSachBaiHatVaoTep (BaiHat ds[], int n, const string &tenTep) {
    ofstream outFile(tenTep, ios::binary);
    if (!outFile) {
        cerr << "Khong the mo tep de ghi!" << endl;
        return;
    }
    outFile.write(reinterpret_cast<char*>(&n), sizeof(n));
    outFile.write(reinterpret_cast<char*>(ds), n * sizeof(BaiHat));
    outFile.close();
}

int main (){
    int n;
    BaiHat ds[100];
    int chon;
    do {
        cout << endl;
        cout << "1. Nhap danh sach cac bai hat" << endl;
        cout << "2. Hien thi danh sach cac bai hat" << endl;
        cout << "3. Ghi danh sach bai hat vao tep baihat.dat" << endl;
        cout << "4. Doc danh sach bai hat tu tep baihat.dat" << endl;
        cout << "5. Tinh tong thoi luong cua danh sach phat" << endl;
        cout << "6. Hien thi cac bai hat thuoc mot the loai nhap" << endl;
        cout << "7. Tim bai hat duoc nghe nhieu nhat" << endl;
        cout << "8. Tim kiem bai hat theo ten ca si" << endl;
        cout << "9. Tinh thoi luong trung binh cua mot bai hat" << endl;
        cout << "10. Tang so luot nghe cua mot bai hat" << endl;
        cout << "0. Thoat" << endl;
        cout << "Nhap lua chon: ";
        cin >> chon;

        switch (chon) {
            case 1:
                // Gọi hàm nhập danh sách bài hát
                break;
            case 2:
                // Gọi hàm hiển thị danh sách bài hát
                break;
            case 3:
                // Gọi hàm ghi danh sách bài hát vào tệp
                break;
            case 4:
                // Gọi hàm đọc danh sách bài hát từ tệp
                break;
            case 5:
                // Gọi hàm tính tổng thời lượng
                break;
            case 6:
                // Gọi hàm hiển thị các bài hát theo thể loại
                break;
            case 7:
                // Gọi hàm tìm bài hát được nghe nhiều nhất
                break;
            case 8:
                // Gọi hàm tìm kiếm bài hát theo tên ca sĩ
                break;
            case 9:
                // Gọi hàm tính thời lượng trung bình và hiển thị các bài hát lớn hơn mức trung bình
                break;
            case 10:
                // Gọi hàm tăng số lượt nghe của một bài hát theo mã nhập từ bàn phím
                break;
            case 0:
                cout << "Thoat chuong trinh." << endl;
                break;
            default:
                cout << "Lua chon khong hop le. Vui long chon lai." << endl;
        }
    } while (chon != 0);
}
