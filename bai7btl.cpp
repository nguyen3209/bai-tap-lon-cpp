#include <bits/stdc++.h>

using namespace std;
using ll = long long;

// 1.nhap vao 1 mang cac so nguyen gom n phan tu (0 <= n <= 50)
void nhapmang(int a[], int &n) {
    if (n >= 0 && n <= 50) {
        cout << "Nhap cac phan tu cho mang:" << n << endl;
        for (int i = 0; i < n; i++) {
            cout << "a[" << i << "] = ";
            cin >> a[i];
        }
    } else {
        cout << "Mang khong hop le";
    }
}

// 2.in ra man hinh 1 mang cac so nguyen
void inmang (int a[], int n){
    if (n == 0){
        cout << "mang rong";
        return;
    }
    else {
        cout << "mang da nhan: ";
        for (int i = 0; i < n; i++){
            cout << setw (2) << a[i];
        }
    }
}

// 3.dem so phan tu chan va so phan tu le trong mang
void demchanle(int a[], int n) {
    int demchan = 0, demle = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            demchan++;
        }
        else {
            demle++;
        }
    }
    cout << "\nSo phan tu chan co trong mang la: " << demchan << endl;
    cout << "So phan tu le co trong mang la: " << demle << endl;
}

// 4.dem so lan xuat hien cua mot gia tri x trong mang (x nhap tu ban phim)
int solanxuathien (int a[], int n, int x){
    int demslxh = 0;
    cout << "gia tri x trong mang la: "; cin >> x;
    for (int i = 0; i < n; i++){
        if (a[i] == x) {
            demslxh++;
        }
      }
      cout << "gia tri x xuat hien: " <<  demslxh << " lan";
    return -1;
}

//5.dem so phan tu la so chinh phuong
void sochinhphuong(int a[], int n) {
    int demscp = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] >= 0) {
            int sq = round(sqrt(a[i]));
            if (sq * sq == a[i]) {
                demscp++;
            }
        }
    }
    cout << "\nSo chinh phuong co trong mang la: " << demscp << endl;
}

//6.tim phan tu xuat hien nhieu nhat trong mang cung so lan xuat hien cua no
void xuathiennhieunhat (int a[], int n ){
    int solanxuathien1 = 0, giatrixuathiennhietnhat1 = a[0];
    for (int i = 0; i < n; i++) {
        int dempt = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                dempt++;
            }
        }
        if (dempt > solanxuathien1) {
            solanxuathien1 = dempt;
            giatrixuathiennhietnhat1 = a[i];
        }
    }
    cout << "Phan tu xuat hien nhieu nhat: " << giatrixuathiennhietnhat1;
    cout << "\nso lan xuat hien: " << solanxuathien1;
}

//7.tim tat ca cac cap phan tu trong mang co tong bang mot gia tri S cho truoc
void tongS (int a[], int n){
    int S;
    cout << "\nnhap tong S vao: "; cin >> S;
    for (int i = 0; i < n; i++){
        int tong = a[i];
        for (int j = 0; j < n; j++){
            if (tong + a[j] == S){
                cout << "co cap so: " << a[i] << " va " << a[j] << endl;
            }
        }
    }
}

// 8.dem so luong day con lien tiep co tong chia het cho K
void daylientiep (int a[], int n){
    int sl = 0, k;
    cout << "nhap vao so k: "; cin >> k;
    if (k == 0) {
        cout << "Gia tri k khong duoc bang 0";
        return;
    }
    else {
        for (int i = 0; i < n; i++) {
        ll sum = 0;
        for (int j = i; j < n; j++) {
            sum += a[j];
            if (sum % k == 0) {
                sl++;
            }
        }
    }
  }
    cout << "so luong day con lien tiep co tong chia het cho k la: " << sl;
}

int main() {
    int n, a[50], x;
    cout << "Nhap so luong phan tu cua mang: ";  cin >> n;
    if (n >= 0 && n <= 50) {
        nhapmang(a, n);
        inmang (a, n);
        demchanle(a, n);
        solanxuathien(a, n, x);
        sochinhphuong(a, n);
        xuathiennhieunhat(a,n);
        tongS(a,n);
        daylientiep(a, n);
    }
    else {
        cout << "So luong phan tu khong hop le";
    }
}
