#include <stdio.h>
#include <string.h>

struct Contact{
	char name[50];
	char phoneNumber[15];
	char email[50];
};

int main(){
	struct Contact contacts[100];
	int n=0;
	int choice;
	do{
		printf("+-----------------MENU-----------------+\n");
		printf("|1. Them lien he moi.                  |\n");
		printf("|2. Hien thi tat ca lien he.           |\n");
		printf("|3. Tim kiem theo ten.                 |\n");
		printf("|4. Xoa lien he theo ten.              |\n");
		printf("|5. Thoat.                             |\n");
		printf("+--------------------------------------+\n");
		printf("Nhap lua chon: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:{
				int count;
				printf("Nhap so luong lien he muon them: ");
				scanf("%d",&count);
				for(int i=0;i<count;i++){
					printf("---------------Lien he %d---------------\n",i+1);		
					printf("Nhap ten: ");
					getchar();
					fgets(contacts[n].name,50,stdin);
					contacts[n].name[strcspn(contacts[n].name,"\n")]=0;
					printf("Nhap so dien thoai: ");
					fgets(contacts[n].phoneNumber,15,stdin);
					contacts[n].phoneNumber[strcspn(contacts[n].phoneNumber,"\n")]=0;
					printf("Nhap email: ");
					fgets(contacts[n].email,50,stdin);
					contacts[n].email[strcspn(contacts[n].email,"\n")]=0;
					printf("----------------------------------------\n");
					n++;
				}
				break;
			}
			case 2:
				if(n==0){
					printf("Chua co lien he nao!!\n");
				}else{
					printf("+-----------------DANH BA---------------+\n");
					for(int i=0;i<n;i++){
						printf("%d. Ten: %s\n",i+1,contacts[i].name);
						printf("   So dien thoai: %s\n",contacts[i].phoneNumber);
						printf("   Email: %s\n",contacts[i].email);
						printf("----------------------------------------\n");
					}
				}
				break;
			case 3:{
				if(n==0){
					printf("Chua co lien he nao!!\n");
					break;
				}
				char searchName[50];
				getchar();
				printf("Nhap ten lien he can tim: ");
				fgets(searchName,50,stdin);
				searchName[strcspn(searchName,"\n")]=0;
				int found=0;
				printf("-----------------KET QUA-----------------\n");
				for(int i=0;i<n;i++){
					if(strcasecmp(contacts[i].name,searchName)==0){
						printf("%d. Ten: %s\n",i+1,contacts[i].name);
						printf("   So dien thoai: %s\n",contacts[i].phoneNumber);
						printf("   Email: %s\n",contacts[i].email);
						printf("+--------------------------------------+\n");
					}
				}
				break;
			}
			case 4:{
				if(n==0){
					printf("Chua co lien he nao!!\n");
					break;
				}
				char delName[50];
				getchar();
				printf("Nhap lien he muon xoa: ");
				fgets(delName,50,stdin);
				delName[strcspn(delName,"\n")]=0;
				int found=-1;
				for(int i=0;i<n;i++){
					if(strcasecmp(contacts[i].name,delName)==0){
						found=i;
						break;
					}
				}
				if(found==-1){
					printf("Khong tim thay lien he!!\n");
				}else{
					for(int i=found;i<n-1;i++){
						contacts[i]=contacts[i+1];
					}
					n--;
					printf("Da xoa thanh cong!!\n");
				}
				break;
			}
			case 5:
				printf("Thoat chuong trinh!!");
				return 0;
		}
	}while(choice!=5);
	return 0;
}
