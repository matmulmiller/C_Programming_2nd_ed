#include <stdio.h>

void test_a_ptr(int *ptrX);

void test_a_ptr(int *ptrX){
	printf("This is X address: %p", ptrX);
}

int main(){
	int X = 10;
	test_a_ptr(&X);
	return 0;
}
