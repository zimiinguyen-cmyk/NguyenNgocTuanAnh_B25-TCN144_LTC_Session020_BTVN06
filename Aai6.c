#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50] = {
        {1, "Lan", 19, "0901112222"},
        {2, "Minh", 20, "0933334444"},
        {3, "Hieu", 21, "0988776655"},
        {4, "Phuc", 22, "0911445566"},
        {5, "Hoang", 20, "0977552211"}
    };

    int count = 5;
    struct Student newStudent;

    newStudent.id = count + 1;

    printf("Nhap ten sinh vien: ");
    getchar();
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);

    printf("Nhap so dien thoai: ");
    getchar();
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = 0;

    students[count] = newStudent;
    count++;

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < count; i++) {
        printf("%d - %s - %d - %s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}
