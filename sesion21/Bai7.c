#include <stdio.h>
#include <string.h>
#define MAX 100
struct Book {
    char id[20];       
    char title[100];   
    char author[50];  
    float price;    
    char category[50]; 
};


void inputBook(struct Book books[], int index) {
    getchar(); 
    printf("Nhap ma sach: ");
    fgets(books[index].id, sizeof(books[index].id), stdin);
    books[index].id[strcspn(books[index].id, "\n")] = '\0';

    printf("Nhap ten sach: ");
    fgets(books[index].title, sizeof(books[index].title), stdin);
    books[index].title[strcspn(books[index].title, "\n")] = '\0';

    printf("Nhap tac gia: ");
    fgets(books[index].author, sizeof(books[index].author), stdin);
    books[index].author[strcspn(books[index].author, "\n")] = '\0';

    printf("Nhap gia tien: ");
    scanf("%f", &books[index].price);
    getchar();

    printf("Nhap the loai: ");
    fgets(books[index].category, sizeof(books[index].category), stdin);
    books[index].category[strcspn(books[index].category, "\n")] = '\0';
}
void displayBook(struct Book books[], int index) {
    printf("Ma sach: %s\n", books[index].id);
    printf("Ten sach: %s\n", books[index].title);
    printf("Tac gia: %s\n", books[index].author);
    printf("Gia tien: %.2f\n", books[index].price);
    printf("The loai: %s\n", books[index].category);
    printf("\n");
}
void insertBook(struct Book books[], int *n, int pos) {
    if (*n >= MAX || pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }
    printf("Nhap thong tin sach moi:\n");
    inputBook(books, pos);
    (*n)++;
}
void deleteBook(struct Book books[], int *n, char id[]) {
    int found = -1;
    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("Khong tim thay sach co ma %s\n", id);
        return;
    }
    for (int i = found; i < *n - 1; i++) {
        books[i] = books[i + 1];
    }
    (*n)--;
    printf("Da xoa sach co ma %s\n", id);
}

void updateBook(struct Book books[], int n, char id[]) {
    int found = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("Khong tim thay sach co ma %s\n", id);
        return;
    }
    printf("Nhap thong tin moi cho sach co ma %s:\n", id);
    inputBook(books, found);
}

void sortBooks(struct Book books[], int n, int ascending) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((ascending && books[i].price > books[j].price) ||
                (!ascending && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
}
void searchBookByTitle(struct Book books[], int n, char title[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].title, title) == 0) {
            printf("Thong tin sach tim thay:\n");
            displayBook(books, i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay sach co ten '%s'\n", title);
    }
}

int main() {
    struct Book books[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (tang/giam)\n");
        printf("7. Tim kiem sach theo ten sach\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so luong sach: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Nhap thong tin sach thu %d:\n", i + 1);
                    inputBook(books, i);
                }
                break;
            case 2:
                printf("\n===== Danh sach sach =====\n");
                for (int i = 0; i < n; i++) {
                    displayBook(books, i);
                }
                break;
            case 3: {
                int pos;
                printf("Nhap vi tri muon them: ");
                scanf("%d", &pos);
                insertBook(books, &n, pos);
                break;
            }
            case 4: {
                char id[20];
                getchar();
                printf("Nhap ma sach can xoa: ");
                fgets(id, sizeof(id), stdin);
                id[strcspn(id, "\n")] = '\0';
                deleteBook(books, &n, id);
                break;
            }
            case 5: {
                char id[20];
                getchar();
                printf("Nhap ma sach can cap nhat: ");
                fgets(id, sizeof(id), stdin);
                id[strcspn(id, "\n")] = '\0';
                updateBook(books, n, id);
                break;
            }
            case 6: {
                int asc;
                printf("Nhap 1 de sap xep tang, 0 de giam: ");
                scanf("%d", &asc);
                sortBooks(books, n, asc);
                printf("Da sap xep xong!\n");
                break;
            }
            case 7: {
                char title[100];
                getchar();
                printf("Nhap ten sach can tim: ");
                fgets(title, sizeof(title), stdin);
                title[strcspn(title, "\n")] = '\0';
                searchBookByTitle(books, n, title);
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}
