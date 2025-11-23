#include <stdio.h>

struct Student{
	char name[50];
	int age;
	float grade;
};

int main(){
	struct Student students[100];
	int n=0;
	int choice;
	do{
		printf("+-----------------MENU-----------------+\n");
		printf("|1. Nhap thong tin hoc sinh.           |\n");
		printf("|2. Hien thi thong tin hoc sinh.       |\n");
		printf("|3. Diem trung binh tat ca hoc sinh.   |\n");
		printf("|4. Thoat.                             |\n");
		printf("+--------------------------------------+\n");
		printf("Nhap lua chon: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:{
				int count;
				printf("Nhap so luong hoc sinh muon them: ");
				scanf("%d",&count);
				for(int i=0;i<count;i++){
					printf("---------------Hoc sinh %d---------------\n",i+1);
					getchar();					
					printf("Nhap ten: ");
					fgets(students[n].name,50,stdin);
					students[n].name[strcspn(students[n].name,"\n")]=0;
					printf("Nhap tuoi: ");
					scanf("%d",&students[n].age);
					printf("Nhap diem: ");
					scanf("%f",&students[n].grade);
					printf("----------------------------------------\n");
					n++;
				}
				break;
			}
			case 2:
				if(n==0){
					printf("Chua co hoc sinh nao!!\n");
				}else{
					printf("+----------DANH SACH HOC SINH----------+\n");
					for(int i=0;i<n;i++){
						printf("%d. Ten: %s\n",i+1,students[i].name);
						printf("   Tuoi: %d\n",students[i].age);
						printf("   Diem: %.2f\n",students[i].grade);
						printf("+--------------------------------------+\n");
					}
				}
				break;
			case 3:
				if(n==0){
					printf("Chua co du lieu!!\n");
				}else{
					float sum=0;
					for(int i=0;i<n;i++){
						sum+=students[i].grade;
						printf("Diem trung binh cua tat ca hoc sinh: %.2f\n",sum/n);
					}
				}
				break;
			case 4:
				printf("Thoat chuong trinh!!");
				return 0;
		}
	}while(choice!=4);
	return 0;
}
