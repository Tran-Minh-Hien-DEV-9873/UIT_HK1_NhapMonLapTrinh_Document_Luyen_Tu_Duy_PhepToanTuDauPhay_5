#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a = 2, b = 3, c, m;

	m = (a += b, c = ++a + b++, a *= c);
	
	// a = 2 + 3 = 5
	// a = 5 + 1 = 6
	
	// c = 6 + 3 + 9
	// b = 4
	// a = 6 x 9 = 54
	// m = 54
	printf("%d \n", a);
	printf("%d \n", b);
	printf("%d \n", c);
	printf("%d \n", m);
	return 0;
}
