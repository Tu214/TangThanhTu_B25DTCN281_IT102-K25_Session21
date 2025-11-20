#include<stdio.h>
#include<string.h>

struct Car{
	char model[20];
	int year;
	double price;
};

int main(){
	struct Car myCar = {"LamborghiniHuracan", 2024, 249.865
	};
	printf("model: %s\n",myCar.model);
	printf("nam sx: %d\n",myCar.year);
	printf("gia: %.3f$\n",myCar.price);
	
	return 0;
}
