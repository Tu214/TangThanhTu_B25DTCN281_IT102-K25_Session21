#include<stdio.h>
#include<string.h>

struct Address{
	char street[100];
	char city[50];
	int zip;
};
struct Person{
	char name[50];
	int age;
	struct Address address;
};
int main(){
	struct Person person1;
	
	printf("nhap ten: ");
	fgets(person1.name, sizeof(person1.name), stdin);
	person1.name[strcspn(person1.name, "\n")] = 0;
	
	printf("tuoi: ");
	scanf("%d", &person1.age);
	fflush(stdin);
	
	printf("dia chi:\n");
	printf("-ten thanh pho: ");
	fgets(person1.address.city, sizeof(person1.address.city), stdin);
	person1.address.city[strcspn(person1.address.city, "\n")] = 0;
	
	printf("-ten duong: ");
	fgets(person1.address.street, sizeof(person1.address.street), stdin);
	person1.address.street[strcspn(person1.address.street, "\n")] = 0;
	
	printf("-ma zip: ");
	scanf("%d", &person1.address.zip);
	fflush(stdin);
	
	printf("\n=== thong tin ===\n");
	printf("ten: %s\n", person1.name);
	printf("tuoi: %d\n",person1.age);
	printf("dia chi:\n");
	printf("-thanh pho: %s\n", person1.address.city);
	printf("-ten duong: %s\n", person1.address.street);
	printf("-ma zip: %d\n", person1.address.zip);
	
	return 0;
}
