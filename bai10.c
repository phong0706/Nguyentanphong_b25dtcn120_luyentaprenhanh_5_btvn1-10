#include <stdio.h>

int main() {
    float soDien;
    int loaiHo;
    double tienBacThang = 0.0;
    double phuPhi = 0.0;
    double tongTien = 0.0;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%f", &soDien);

    printf("Nhap loai ho tieu dung (1-Gia dinh, 2-Kinh doanh, 3-San xuat): ");
    scanf("%d", &loaiHo);

    if (soDien < 0) {
        printf("Loi: So dien tieu thu khong hop le.\n");
        return 1;
    }

    float soDienConLai = soDien;

    if (soDienConLai > 0) {
        float dienBac1 = (soDienConLai > 50) ? 50 : soDienConLai;
        tienBacThang += dienBac1 * 1500;
        soDienConLai -= dienBac1;
    }

    if (soDienConLai > 0) {
        float dienBac2 = (soDienConLai > 50) ? 50 : soDienConLai;
        tienBacThang += dienBac2 * 2000;
        soDienConLai -= dienBac2;
    }

    if (soDienConLai > 0) {
        float dienBac3 = (soDienConLai > 100) ? 100 : soDienConLai;
        tienBacThang += dienBac3 * 2500;
        soDienConLai -= dienBac3;
    }

    if (soDienConLai > 0) {
        tienBacThang += soDienConLai * 3000;
    }

    switch (loaiHo) {
        case 1:
            phuPhi = tienBacThang * 0.05;
            break;
        case 2:
            phuPhi = tienBacThang * 0.10;
            break;
        case 3:
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            printf("Loi: Loai ho tieu dung khong hop le.\n");
            return 1;
    }

    tongTien = tienBacThang + phuPhi;

    printf("\n--- HOA DON TIEN DIEN ---\n");
    printf("Tien dien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("TONG TIEN PHAI TRA: %.0f VND\n", tongTien);

    return 0;
}
