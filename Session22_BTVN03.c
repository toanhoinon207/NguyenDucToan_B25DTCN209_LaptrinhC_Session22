#include <stdio.h>
#include <string.h>
#define MAX 100

struct Date{
    int day;
    int month;
    int year;
};

struct SinhVien{
    char maSV[20];
    char hoTen[50];
    struct Date ngaySinh;
    char diaChi[100];
    char dienThoai[15];
};

void nhapSinhVien(struct SinhVien ds[],int index){
    getchar();
    printf("Nhap ma sinh vien: ");
    fgets(ds[index].maSV,20,stdin);
    ds[index].maSV[strcspn(ds[index].maSV,"\n")]=0;
    printf("Nhap ho va ten: ");
    fgets(ds[index].hoTen,50,stdin);
    ds[index].hoTen[strcspn(ds[index].hoTen,"\n")]=0;
    printf("Nhap ngay sinh (dd/mm/yyyy): ");
    scanf("%d %d %d",&ds[index].ngaySinh.day,&ds[index].ngaySinh.month,&ds[index].ngaySinh.year);
    getchar();
    printf("Nhap dia chi: ");
    fgets(ds[index].diaChi,100,stdin);
    ds[index].diaChi[strcspn(ds[index].diaChi,"\n")]=0;
    printf("Nhap so dien thoai: ");
    fgets(ds[index].dienThoai,15,stdin);
    ds[index].dienThoai[strcspn(ds[index].dienThoai,"\n")]=0;
}

void hienThiSinhVien(struct SinhVien ds[],int index){
    printf("Ma SV: %s | Ho Ten: %s | Ngay sinh: %02d/%02d/%04d | Dia chi: %s | Dien thoai: %s\n",
           ds[index].maSV, ds[index].hoTen,ds[index].ngaySinh.day,
           ds[index].ngaySinh.month,ds[index].ngaySinh.year,
           ds[index].diaChi,ds[index].dienThoai);
}

void hienThiDanhSach(struct SinhVien ds[],int n){
    if(n==0){
        printf("Danh sach sinh vien rong!!\n");
        return;
    }
    printf("\n--------- DANH SACH SINH VIEN ---------\n");
    for(int i=0;i<n;i++){
        printf("%d. ",i+1);
        hienThiSinhVien(ds,i);
    }
    printf("---------------------------------------\n");
}

int timSinhVienTheoMa(struct SinhVien ds[],int n,char maSV[]){
    for(int i=0;i<n;i++){
        if(strcmp(ds[i].maSV,maSV)==0)
            return i;
    }
    return -1;
}

void sapXepTheoHoTen(struct SinhVien ds[],int n){
    struct SinhVien temp;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(strcmp(ds[i].hoTen,ds[j].hoTen)>0){
                temp=ds[i];
                ds[i]=ds[j];
                ds[j]=temp;
            }
        }
    }
    printf("Sap xep thanh cong!!\n");
}

int main(){
    struct SinhVien ds[MAX];
    int n=0;
    int choice;
    do {
        printf("+-----------------MENU-----------------+\n");
        printf("|1. Nhap thong tin sinh vien           |\n");
        printf("|2. Hien thi danh sach sinh vien       |\n");
        printf("|3. Them sinh vien vao cuoi danh sach  |\n");
        printf("|4. Xoa sinh vien theo ma              |\n");
        printf("|5. Cap nhat thong tin theo ma         |\n");
        printf("|6. Sap xep sinh vien theo ho ten      |\n");
        printf("|7. Tim kiem sinh vien theo ma         |\n");
        printf("|8. Thoat                              |\n");
        printf("+--------------------------------------+\n");
        printf("Nhap lua chon: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:{
                printf("Nhap so luong sinh vien: ");
                int count;
                scanf("%d",&count);
                for(int i=0;i<count;i++) {
                    printf("-----Sinh vien %d-----\n",n+1);
                    nhapSinhVien(ds, n);
                    n++;
                }
                break;
            }
            case 2:
                hienThiDanhSach(ds,n);
                break;
            case 3:
                printf("Them sinh vien moi:\n");
                nhapSinhVien(ds,n);
                n++;
                break;
            case 4: {
                getchar();
                char maSV[20];
                printf("Nhap ma sinh vien can xoa: ");
                fgets(maSV,20,stdin);
                maSV[strcspn(maSV, "\n")] = 0;
                int pos = timSinhVienTheoMa(ds, n, maSV);
                if(pos==-1){
					printf("Khong tim thay sinh vien!!\n");
				}else {
                    for(int i=pos;i<n-1;i++){
                    	ds[i] = ds[i+1];
					}
                    n--;
                    printf("Da xoa sinh vien!\n");
                }
                break;
            }
            case 5:{
                getchar();
                char maSV[20];
                printf("Nhap ma sinh vien can cap nhat: ");
                fgets(maSV, 20, stdin);
                maSV[strcspn(maSV,"\n")]=0;
                int pos=timSinhVienTheoMa(ds,n,maSV);
                if(pos==-1){
					printf("Khong tim thay sinh vien!!\n");
				}
                else {
                    printf("Nhap thong tin moi cho sinh vien:\n");
                    nhapSinhVien(ds,pos);
                }
                break;
            }
            case 6:
                sapXepTheoHoTen(ds,n);
                break;
            case 7:{
                getchar();
                char maSV[20];
                printf("Nhap ma sinh vien can tim: ");
                fgets(maSV,20,stdin);
                maSV[strcspn(maSV,"\n")]=0;
                int pos=timSinhVienTheoMa(ds,n,maSV);
                if(pos==-1){
                	printf("Khong tim thay sinh vien!!\n");
				}else{
                    printf("Thong tin sinh vien tim thay:\n");
                    hienThiSinhVien(ds,pos);
                }
                break;
            }
            case 8:
                printf("Thoat chuong trinh!!\n");
                break;
            default:
                printf("Lua chon khong hop le!!\n");
        }
    }while(choice!=8);
    return 0;
}

