#include <time.h>
#include <stdio.h>


struct man {
	char* name;
	char* sur;
	unsigned int age;
	char* town;


};  void print(struct man m) {
	printf("My name: %s\nMy sur: %s\nAGE %u\nMy town: %s", m.name, m.sur, m.age, m.town);
}

int main() {
	
	struct man student;
	student.name = "Nikita";
	student.sur = "Potapov";
	student.age = 22;
	student.town = "Miass";

	print(student);

	return 0;

}
