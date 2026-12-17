#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

void greeting(const char* full_name) {
	printf("Hello, %s!\n", full_name);
}

int main(int argc, const char* argv[]) {
	const char* my_name = "Huynh Nhu";
	greeting(my_name);

	return EXIT_SUCCESS;
}
