#include<stdio.h>
struct Address{
	char street[100];
	char city[50];
	char zip[20];
};
struct Person {
	char name[50];
	int age;
	struct Address address;
};
int main(){
	struct Person person1;
	printf("Ten cua ban:");
	fgets(person1.name,sizeof(person1.name), stdin);
	printf("Tuoi cua ban:");
	scanf("%d", &person1.age );
	getchar();
	printf("Noi o cua ban:");
	fgets( person1.address.street ,sizeof(person1.address.street), stdin);
	printf("Thanh pho cua ban:");
	fgets( person1.address.city ,sizeof(person1.address.city), stdin);
	printf("Ma cua ban:");
	scanf("%s", &person1.address.zip );
	printf("Ten: %s",person1.name );
	printf("Tuoi: %d\n",person1.age);
	printf("Noi o: %s\n", person1.address.street);
	printf("Thanh pho: %s\n",person1.address.city );
	printf("Ma : %s\n",person1.address.zip );
	
	return 0;
}
	
	

	
