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
    char maBH[20];
    char tenBH[50];
    char caSi[50];
    char theLoai[30];
    int thoiLuong; // giay
    int luotNghe;
};

void nhapDS(vector<BaiHat> &ds) {
    int n;
    cout << "Nhap so luong bai hat: "; cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        BaiHat b;
        cout << "Bai hat " << i + 1 << ":" << endl;
        cout << " Ma BH: "; cin.getline(b.maBH, 20);
        cout << " Ten BH: "; cin.getline(b.tenBH, 50);
        cout << " Ca si: "; cin.getline(b.caSi, 50);
        cout << " The loai: "; cin.getline(b.theLoai, 30);
        cout << " Thoi luong (s): "; cin >> b.thoiLuong;
        cout << " Luot nghe: "; cin >> b.luotNghe;
        cin.ignore();
        ds.push_back(b);
    }
}

void hienThiDS(const vector<BaiHat> &ds) {
    cout << left << setw(10) << "Ma BH" << setw(20) << "Ten BH" << setw(20) << "Ca Si"
         << setw(15) << "The Loai" << setw(12) << "Thoi Luong" << setw(10) << "Luot Nghe" << endl;
    for (const auto &b : ds) {
        cout << left << setw(10) << b.maBH << setw(20) << b.tenBH << setw(20) << b.caSi
             << setw(15) << b.theLoai << setw(12) << b.thoiLuong << setw(10) << b.luotNghe << endl;
    }
}

void ghiTep(const vector<BaiHat> &ds) {
    ofstream f("baihat.dat", ios::binary);
    for (const auto &b : ds) f.write((char*)&b, sizeof(BaiHat));
    f.close();
    cout << "Da ghi vao tep baihat.dat" << endl;
}

void docTep(vector<BaiHat> &ds) {
    ifstream f("baihat.dat", ios::binary);
    if (!f) { cout << "Khong mo duoc tep!" << endl; return; }
    ds.clear();
    BaiHat b;
    while (f.read((char*)&b, sizeof(BaiHat))) ds.push_back(b);
    f.close();
    cout << "Da doc xong tu tep baihat.dat" << endl;
}

void tongThoiLuong(const vector<BaiHat> &ds) {
    int sum = 0;
    for (const auto &b : ds) sum += b.thoiLuong;
    cout << "Tong thoi luong ca danh sach: " << sum << " giay." << endl;
}

void hienThiTheoTheLoai(const vector<BaiHat> &ds) {
    char tl[30]; cin.ignore();
    cout << "Nhap the loai can tim: "; cin.getline(tl, 30);
    vector<BaiHat> res;
    for (const auto &b : ds) if (strcmp(b.theLoai, tl) == 0) res.push_back(b);
    hienThiDS(res);
}

void baiHatNgheNhieuNhat(const vector<BaiHat> &ds) {
    if (ds.empty()) return;
    int maxL = ds[0].luotNghe;
    for (const auto &b : ds) if (b.luotNghe > maxL) maxL = b.luotNghe;
    vector<BaiHat> res;
    for (const auto &b : ds) if (b.luotNghe == maxL) res.push_back(b);
    cout << "Bai hat co luot nghe nhieu nhat:" << endl;
    hienThiDS(res);
}

void timTheoCaSi(const vector<BaiHat> &ds) {
    char cs[50]; cin.ignore();
    cout << "Nhap ten ca si: "; cin.getline(cs, 50);
    vector<BaiHat> res;
    for (const auto &b : ds) if (strstr(b.caSi, cs) != NULL) res.push_back(b);
    hienThiDS(res);
}

void thoiLuongTrungBinh(const vector<BaiHat> &ds) {
    if (ds.empty()) return;
    double avg = 0;
    for (const auto &b : ds) avg += b.thoiLuong;
    avg /= ds.size();
    cout << "Thoi luong trung binh: " << avg << " giay." << endl;
    cout << "Cac bai hat dai hon muc trung binh:" << endl;
    vector<BaiHat> res;
    for (const auto &b : ds) if (b.thoiLuong > avg) res.push_back(b);
    hienThiDS(res);
}

void tangLuotNghe(vector<BaiHat> &ds) {
    char ma[20]; cin.ignore();
    cout << "Nhap ma bai hat can tang luot nghe: "; cin.getline(ma, 20);
    bool found = false;
    for (auto &b : ds) {
        if (strcmp(b.maBH, ma) == 0) {
            b.luotNghe++;
            found = true;
            cout << "Da tang luot nghe cho bai hat " << ma << endl;
            break;
        }
    }
    if (!found) cout << "Khong tim thay ma bai hat!" << endl;
}

int main() {
    vector<BaiHat> ds;
    int chon;
    do {
        cout << "\n--- MENU QUAN LY BAI HAT ---" << endl;
        cout << "1. Nhap danh sach b�i hat\n2. Hien thi danh sach\n3. Ghi tep baihat.dat\n4. Doc tep baihat.dat\n5. Tong thoi luong\n6. Tim theo the loai\n7. Bai hat nghe nhieu nhat\n8. Tim theo ca si\n9. Bai hat dai hon trung binh\n10. Tang luot nghe\n0. Thoat\nChon: ";
        cin >> chon;
        switch (chon) {
            case 1: nhapDS(ds); break;
            case 2: hienThiDS(ds); break;
            case 3: ghiTep(ds); break;
            case 4: docTep(ds); hienThiDS(ds); break;
            case 5: tongThoiLuong(ds); break;
            case 6: hienThiTheoTheLoai(ds); break;
            case 7: baiHatNgheNhieuNhat(ds); break;
            case 8: timTheoCaSi(ds); break;
            case 9: thoiLuongTrungBinh(ds); break;
            case 10: tangLuotNghe(ds); break;
        }
    } while (chon != 0);
    return 0;
}
