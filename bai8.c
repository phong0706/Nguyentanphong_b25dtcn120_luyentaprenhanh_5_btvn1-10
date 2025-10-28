#include <stdio.h>

int main() {
    const int GIA_BAC_1 = 6000;
    const int GIA_BAC_2 = 7000;
    const int GIA_BAC_3 = 8500;
    const int GIA_BAC_4 = 10000;

    const int MUC_BAC_1 = 10; 
    const int MUC_BAC_2 = 10; 
    const int MUC_BAC_3 = 10; 

    float soM3;
    double tongTien = 0; 

    printf("Nhap vao so m3 tieu thu: ");
    scanf("%f", &soM3);

    if (soM3 < 0) {
        printf("So m3 khong hop le!\n");
    } else {
        if (soM3 <= MUC_BAC_1) {
            tongTien = soM3 * GIA_BAC_1;
        } else {
            tongTien = MUC_BAC_1 * GIA_BAC_1;

            if (soM3 <= MUC_BAC_1 + MUC_BAC_2) {
                tongTien += (soM3 - MUC_BAC_1) * GIA_BAC_2;
            } else {
                tongTien += MUC_BAC_2 * GIA_BAC_2;
                
                if (soM3 <= MUC_BAC_1 + MUC_BAC_2 + MUC_BAC_3) {
                    tongTien += (soM3 - MUC_BAC_1 - MUC_BAC_2) * GIA_BAC_3;
                } else {
                    tongTien += MUC_BAC_3 * GIA_BAC_3;
                    tongTien += (soM3 - MUC_BAC_1 - MUC_BAC_2 - MUC_BAC_3) * GIA_BAC_4;
                }
            }
        }
        
        printf("Tong tien phai tra: %.0f VND\n", tongTien);
    }

    return 0;
}
