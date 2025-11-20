#include<stdio.h>
#include<string.h>

struct Product{
	char name[50];
	float price;
	int quantity;
};
float sumValueProduct(struct Product list[], int count){
	float sum = 0;
	for(int i = 0 ; i < count ; i++){
		sum += list[i].price * list[i].quantity;
	}
	return sum;
}
int main(){
	struct Product product[5];
	for(int i = 0 ; i < 5 ; i++){
		printf("--- sp%d ---\n",i+1);
		
		printf("nhap ten sp: ");
		fgets(product[i].name, sizeof(product[i].name), stdin);
		product[i].name[strcspn(product[i].name, "\n")] = 0;
		
		printf("nhap gia sp: ");
		scanf("%f", &product[i].price);
		getchar();
		
		printf("so luong sp: ");
		scanf("%d", &product[i].quantity);
		getchar();
	}
	float result = sumValueProduct(product,5);
	printf(">> tong gia tri tat ca cac sp: %.2f",result);
	
	return 0;
}

