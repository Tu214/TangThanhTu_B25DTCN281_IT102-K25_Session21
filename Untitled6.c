#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	float grade;
};
void findStudent(struct Student list[], int count, char nameToFind[]){
	int found = 0;
	printf("--- ket qua tim kiem ---\n");
	for(int i = 0 ; i < count ; i++){
		if(strcmp(list[i].name, nameToFind) == 0){
			printf("da tim thay!\n");
			printf("ho ten: %s | tuoi: %d | diem: %.2f\n",list[i].name,list[i].age,list[i].grade);
			found = 1;
		}
	}
	if(found == 0){
		printf("ko tim thay!");
	}
}
int main(){
	struct Student student[5];
	
	for(int i = 0 ; i < 5 ; i++){
		printf("--- hoc sinh %d ---\n",i+1);
		printf("ten: ");
		fgets(student[i].name, sizeof(student[i].name), stdin);
		student[i].name[strcspn(student[i].name, "\n")] = 0;
		
		printf("tuoi: ");
		scanf("%d", &student[i].age);
		fflush(stdin);
		
		printf("diem trung binh: ");
		scanf("%f", &student[i].grade);
		fflush(stdin);
	}
	char seachStudent[50];
	printf(">> nhap ten hoc sinh can tim: ");
	fgets(seachStudent, sizeof(seachStudent), stdin);
	seachStudent[strcspn(seachStudent, "\n")] = 0;
	
	findStudent(student, 5, seachStudent);
	return 0;
}
