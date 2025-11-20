#include<stdio.h>
#include<string.h>

struct Book{
	char title[100];
	char author[50];
	float price;
};

int main(){
	struct Book books[3];
	printf("nhap thong tin cho 3 cuon sach\n");
	for(int i = 0 ; i < 3 ; i++){
		printf("--- sach %d ---\n", i + 1);
		printf("nhap ten sach: ");
		fgets(books[i].title, sizeof(books[i].title), stdin);
		books[i].title[strcspn(books[i].title, "\n")] = 0;
		
		printf("nhap ten tac gia: ");
		fgets(books[i].author, sizeof(books[i].author), stdin);
		books[i].author[strcspn(books[i].author, "\n")] = 0;
		
		printf("nhap gia sach: ");
		scanf("%f", &books[i].price);
		fflush(stdin);
	}
	for(int i = 0 ; i < 3 ; i++){
		printf("\n--- book%d ---\n",i+1);
		printf("ten sach: %s\n", books[i].title);
		printf("tac gia: %s\n", books[i].author);
		printf("gia: %.f\n", books[i].price);
	}
	return 0;
}
