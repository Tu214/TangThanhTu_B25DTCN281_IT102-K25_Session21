#include <stdio.h>
#include <string.h>

struct Book {
    char id[20];
    char title[100];
    char author[50];
    float price;
};

void printMenu();
void printBooks(struct Book list[], int size);
void inputBooks(struct Book list[], int *sizePtr);
void addBookAtPosition(struct Book list[], int *sizePtr);
void deleteBookById(struct Book list[], int *sizePtr);
void updateBookById(struct Book list[], int size);
void sortBooksByPrice(struct Book list[], int size);
void searchBookByTitle(struct Book list[], int size);

int main() {
    struct Book books[100];
    int currentSize = 0;
    int choice;

    do {
        printMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputBooks(books, &currentSize);
                break;
            case 2:
                printBooks(books, currentSize);
                break;
            case 3:
                addBookAtPosition(books, &currentSize);
                break;
            case 4:
                deleteBookById(books, &currentSize);
                break;
            case 5:
                updateBookById(books, currentSize);
                break;
            case 6:
                sortBooksByPrice(books, currentSize);
                break;
            case 7:
                searchBookByTitle(books, currentSize);
                break;
            case 8:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}

void printMenu() {
    printf("\n========= MENU QUAN LY SACH =========\n");
    printf("1. Nhap so luong va thong tin sach\n");
    printf("2. Hien thi thong tin sach\n");
    printf("3. Them sach vao vi tri\n");
    printf("4. Xoa sach theo ma sach\n");
    printf("5. Cap nhat thong tin sach theo ma\n");
    printf("6. Sap xep sach theo gia (Tang/Giam)\n");
    printf("7. Tim kiem sach theo ten\n");
    printf("8. Thoat\n");
    printf("Lua chon cua ban: ");
}

void printBooks(struct Book list[], int size) {
    if (size == 0) {
        printf("\nDanh sach trong!\n");
        return;
    }

    char line[] = "+-----------+----------------------+--------------------+------------+";
    printf("\n%s\n", line);
    printf("| %-9s | %-20s | %-18s | %-10s |\n", "Ma Sach", "Ten Sach", "Tac Gia", "Gia Tien");
    printf("%s\n", line);

    for (int i = 0; i < size; i++) {
        printf("| %-9s | %-20s | %-18s | %-10.2f |\n", 
            list[i].id, list[i].title, list[i].author, list[i].price);
        printf("%s\n", line);
    }
}

void inputBooks(struct Book list[], int *sizePtr) {
    int n;
    printf("Nhap so luong sach muon them: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\n--- Nhap thong tin sach thu %d ---\n", *sizePtr + 1);
        struct Book newBook;

        printf("Ma sach: ");
        while(getchar() != '\n'); 
        fgets(newBook.id, sizeof(newBook.id), stdin);
        newBook.id[strcspn(newBook.id, "\n")] = '\0';

        printf("Ten sach: ");
        fgets(newBook.title, sizeof(newBook.title), stdin);
        newBook.title[strcspn(newBook.title, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(newBook.author, sizeof(newBook.author), stdin);
        newBook.author[strcspn(newBook.author, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &newBook.price);

        list[*sizePtr] = newBook;
        (*sizePtr)++;
    }
    printf("Nhap du lieu thanh cong!\n");
}

void addBookAtPosition(struct Book list[], int *sizePtr) {
    if (*sizePtr >= 100) {
        printf("Danh sach da day!\n");
        return;
    }

    int pos;
    printf("Nhap vi tri muon them (0 - %d): ", *sizePtr);
    scanf("%d", &pos);

    if (pos < 0 || pos > *sizePtr) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    struct Book newBook;
    printf("\n--- Nhap thong tin sach can them ---\n");
    printf("Ma sach: ");
    while(getchar() != '\n');
    fgets(newBook.id, sizeof(newBook.id), stdin);
    newBook.id[strcspn(newBook.id, "\n")] = '\0';

    printf("Ten sach: ");
    fgets(newBook.title, sizeof(newBook.title), stdin);
    newBook.title[strcspn(newBook.title, "\n")] = '\0';

    printf("Tac gia: ");
    fgets(newBook.author, sizeof(newBook.author), stdin);
    newBook.author[strcspn(newBook.author, "\n")] = '\0';

    printf("Gia tien: ");
    scanf("%f", &newBook.price);

    for (int i = *sizePtr; i > pos; i--) {
        list[i] = list[i - 1];
    }

    list[pos] = newBook;
    (*sizePtr)++;
    printf("Them sach thanh cong!\n");
}

void deleteBookById(struct Book list[], int *sizePtr) {
    char targetId[20];
    printf("Nhap Ma sach can xoa: ");
    while(getchar() != '\n');
    fgets(targetId, sizeof(targetId), stdin);
    targetId[strcspn(targetId, "\n")] = '\0';

    int index = -1;
    for (int i = 0; i < *sizePtr; i++) {
        if (strcmp(list[i].id, targetId) == 0) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sach co ma: %s\n", targetId);
    } else {
        for (int i = index; i < *sizePtr - 1; i++) {
            list[i] = list[i + 1];
        }
        (*sizePtr)--;
        printf("Xoa thanh cong sach ma: %s\n", targetId);
    }
}

void updateBookById(struct Book list[], int size) {
    char targetId[20];
    printf("Nhap Ma sach can cap nhat: ");
    while(getchar() != '\n');
    fgets(targetId, sizeof(targetId), stdin);
    targetId[strcspn(targetId, "\n")] = '\0';

    int index = -1;
    for (int i = 0; i < size; i++) {
        if (strcmp(list[i].id, targetId) == 0) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sach co ma: %s\n", targetId);
    } else {
        printf("Tim thay sach: %s. Nhap thong tin moi:\n", list[index].title);
        
        printf("Ten sach moi: ");
        fgets(list[index].title, sizeof(list[index].title), stdin);
        list[index].title[strcspn(list[index].title, "\n")] = '\0';

        printf("Tac gia moi: ");
        fgets(list[index].author, sizeof(list[index].author), stdin);
        list[index].author[strcspn(list[index].author, "\n")] = '\0';

        printf("Gia tien moi: ");
        scanf("%f", &list[index].price);

        printf("Cap nhat thanh cong!\n");
    }
}

void sortBooksByPrice(struct Book list[], int size) {
    int type;
    printf("Chon kieu sap xep (1: Tang dan, 2: Giam dan): ");
    scanf("%d", &type);

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            int swap = 0;
            if (type == 1 && list[j].price > list[j + 1].price) swap = 1;
            if (type == 2 && list[j].price < list[j + 1].price) swap = 1;

            if (swap) {
                struct Book temp = list[j];
                list[j] = list[j + 1];
                list[j + 1] = temp;
            }
        }
    }
    printf("Da sap xep xong!\n");
    printBooks(list, size);
}

void searchBookByTitle(struct Book list[], int size) {
    char searchTitle[100];
    printf("Nhap ten sach can tim: ");
    while(getchar() != '\n');
    fgets(searchTitle, sizeof(searchTitle), stdin);
    searchTitle[strcspn(searchTitle, "\n")] = '\0';

    printf("\n--- KET QUA TIM KIEM ---\n");
    int found = 0;
    
    char line[] = "+-----------+----------------------+--------------------+------------+";
    printf("%s\n", line);
    printf("| %-9s | %-20s | %-18s | %-10s |\n", "Ma Sach", "Ten Sach", "Tac Gia", "Gia Tien");
    printf("%s\n", line);

    for (int i = 0; i < size; i++) {
        if (strstr(list[i].title, searchTitle) != NULL) {
            printf("| %-9s | %-20s | %-18s | %-10.2f |\n", 
                list[i].id, list[i].title, list[i].author, list[i].price);
            printf("%s\n", line);
            found = 1;
        }
    }

    if (!found) {
        printf("| %-66s |\n", "Khong tim thay ket qua nao!");
        printf("%s\n", line);
    }
}
