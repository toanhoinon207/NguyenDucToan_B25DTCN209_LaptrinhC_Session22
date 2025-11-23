#include <stdio.h>
#include <string.h>

struct Date{
    int day;
    int month;
    int year;
};

struct Order{
    char id[20];
    char customerName[50];
    struct Date orderDate;
    float total;
    char status[20];
};

int main(){
    struct Order orders[100];
    int count=0;
    int choice;
    do{
        printf("-----------MENU-----------\n");
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi danh sach don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("7. Thoat\n");
        printf("Lua chon: ");
        scanf("%d",&choice);
        fflush(stdin);
        switch(choice){
        case 1:{
            printf("Nhap ma don hang: ");
            gets(orders[count].id);
            printf("Nhap ten khach hang: ");
            gets(orders[count].customerName);
            printf("Nhap ngay dat hang (dd mm yyyy): ");
            scanf("%d %d %d",&orders[count].orderDate.day,&orders[count].orderDate.month,&orders[count].orderDate.year);
            printf("Nhap tong tien: ");
            scanf("%f",&orders[count].total);
            fflush(stdin);
            printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
            gets(orders[count].status);
            count++;
            break;
        }
        case 2:{
            if(count==0){
                printf("Danh sach rong!!\n");
            }else{
                printf("----------DANH SACH DON HANG----------\n");
                for (int i=0;i<count;i++){
                    printf("\nDon hang %d:\n",i+1);
                    printf("Ma: %s\n",orders[i].id);
                    printf("Ten khach: %s\n",orders[i].customerName);
                    printf("Ngay: %02d/%02d/%04d\n",orders[i].orderDate.day,orders[i].orderDate.month,orders[i].orderDate.year);
                    printf("Tong tien: %.2f\n",orders[i].total);
                    printf("Trang thai: %s\n",orders[i].status);
                }
            }
            break;
        }
        case 3:{
            char updateID[20];
            printf("Nhap ma don hang can cap nhat: ");
            gets(updateID);
            int found=0;
            for(int i=0;i<count;i++){
                if(strcmp(orders[i].id,updateID)==0){
                    found=1;
                    printf("Nhap trang thai moi: ");
                    gets(orders[i].status);
                    printf("Cap nhat thanh cong!\n");
                    break;
                }
            }
            if(!found){
            	printf("Khong tim thay don hang!\n");
			}
            break;
        }
        case 4:{
            char deleteID[20];
            printf("Nhap ma don hang can xoa: ");
            gets(deleteID);
            int found=0;
            for(int i=0;i<count;i++){
                if(strcmp(orders[i].id,deleteID)==0){
                    found=1;
                    for(int j=i;j<count-1;j++){
                        orders[j]=orders[j+1];
                    }
                    count--;
                    printf("Xoa thanh cong!\n");
                    break;
                }
            }
            if(!found){
			printf("Khong tim thay don hang!\n");
			}
            break;
        }
        case 5:{
            for(int i=0;i<count-1;i++){
                for(int j=i+1;j<count;j++){
                    if(orders[i].total>orders[j].total){
                        struct Order temp=orders[i];
                        orders[i]=orders[j];
                        orders[j]=temp;
                    }
                }
            }
            printf("Sap xep thanh cong (tang dan)!!\n");
            break;
        }
        case 6:{
            char searchID[20];
            printf("Nhap ma don hang can tim: ");
            gets(searchID);
            int found=0;
            for(int i=0;i<count;i++){
                if(strcmp(orders[i].id,searchID)==0){
                    found=1;
                    printf("-----Thong tin don hang-----\n");
                    printf("Ma: %s\n",orders[i].id);
                    printf("Ten khach: %s\n",orders[i].customerName);
                    printf("Ngay: %02d/%02d/%04d\n",orders[i].orderDate.day,orders[i].orderDate.month,orders[i].orderDate.year);
                    printf("Tong tien: %.2f\n",orders[i].total);
                    printf("Trang thai: %s\n",orders[i].status);
                    break;
                }
            }
            if(!found){
            	printf("Khong tim thay don hang!!\n");	
			}
            break;
        }
        case 7:
            printf("Thoat chuong trinh!!\n");
            break;
        default:
            printf("Lua chon khong hop le!!\n");
        }
    } while(choice!=7);
    return 0;
}

