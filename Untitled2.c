#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	float grade;
};

int main(){
	struct Student student1;
	
	printf("ten: ");
	fgets(student1.name, sizeof(student1.name), stdin);
	student1.name[strcspn(student1.name, "\n")] = 0;
	
	printf("tuoi: ");
	scanf("%d", &student1.age);
	fflush(stdin);
	
	printf("diem trung binh: ");
	scanf("%f", &student1.grade);
	
	printf("--- thong tin ---\n");
	printf("ten sinh vien: %s\n", student1.name);
	printf("tuoi: %d\n", student1.age);
	printf("diem trung binh: %.2f\n", student1.grade);
	return 0;
}
