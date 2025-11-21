#include<stdio.h>
struct Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student student1;
	printf("Ten cua ban:");
	fgets(student1.name, sizeof(student1.name), stdin);
	printf("Tuoi cua ban:");
	scanf("%d", &student1.age );
	getchar();
	printf("Diem cua ban:");
	scanf("%f", &student1.grade );
	printf("Ten:%s",student1.name);
	printf("Tuoi:%d\n",student1.age);
	printf("Diem:%.2f\n",student1.grade);
	return 0;
}
