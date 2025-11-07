#include <stdio.h>
#include <stdlib.h>

int main(){
    int arr[100];
    int n = 0;
    int choice;
    int sorted = 0;

    do {
        printf("\n=========================MENU===========================\n");
        printf("1. Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tinh tong binh phuong cua tat ca phan tu trong mang\n");
        printf("4. In ra gia tri nho nhat cua cac phan tu trong mang\n");
        printf("5. Them moi mot phan tu trong mang\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu giam dan\n");
        printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
        printf("9. In ra cac phan tu xuat hien dung 1 lan trong mang\n");
        printf("10. Cap nhap tat ca so am trong mang thanh so doi cua no\n");
        printf("11. Thoat\n");
        printf("=========================================================\n");
        printf("Nhap lua chon cua ban:\n");
        scanf("%d", &choice);

        switch(choice){
            case 1:{
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                if(n > 100 || n <= 0){
                    printf("So luong khong hop le!\n");
                    n = 0;
                    break;
                }
                for(int i = 0; i < n; i++){
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }

            case 2:{
                if(n == 0){
                    printf("Du lieu nhap vao khong hop le!\n");
                    break;
                }
                printf("Cac phan tu trong mang: ");
                for(int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                sorted = 0;
                break;
            }

            case 3:{
                if(n == 0){
                    printf("Du lieu nhap vao khong hop le!\n");
                    break;
                }
                int sum = 0;
                for(int i = 0; i < n; i++){
                    sum += arr[i] * arr[i];
                }
                printf("Tong binh phuong cac phan tu = %d\n", sum);
                break;
            }

            case 4:{
                if(n == 0){
                    printf("Du lieu nhap vao khong hop le!\n");
                    break;
                }
                int min = arr[0];
                for(int i = 1; i < n; i++){
                    if(arr[i] < min)
                        min = arr[i];
                }
                printf("Gia tri nho nhat trong mang la: %d\n", min);
                break;
            }

            case 5:{
            	printf("Em quen cach code rui :<");
            	break;
            }

            case 6:{
                if(n == 0){
                    printf("Khong tim thay theo yeu cau!\n");
                    break;
                }
                int pos;
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if(pos < 0 || pos >= n){
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for(int i = pos; i < n - 1; i++){
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Da xoa phan tu tai vi tri %d\n", pos);
                break;
            }

            case 7:{
                if(n == 0){
                    printf("Khong tim thay theo yeu cau!\n");
                    break;
                }
                for(int i = 1; i < n; i++){
                    int key = arr[i];
                    int j = i - 1;
                    while(j >= 0 && arr[j] < key) {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;
                }
                printf("Mang sau khi sap xep giam dan: ");
                for(int i = 0; i < n; i++){
                    printf("%d ", arr[i]);
                }
                sorted = 1;
                break;
            }

            case 8:{
            	printf("Em quen cach code rui :<");
            	break;
            }

            case 9:{
                if(n == 0){
                    printf("Khong tim thay theo yeu cau!\n");
                    break;
                }
                printf("Cac phan tu xuat hien dung 1 lan: ");
                for(int i = 0; i < n; i++){
                    int count = 0;
                    for(int j = 0; j < n; j++){
                        if(arr[i] == arr[j])
                            count++;
                    }
                    if(count == 1)
                        printf("%d ", arr[i]);
                }
                sorted = 1;
                break;
            }

            case 10:{
            	printf("Em quen cach code rui :<");
            	break;
            }
            
            case 11:{
                printf("Cam on va da den\n");
                return 0;
                break;
            }
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 0);
    return 0;
}

