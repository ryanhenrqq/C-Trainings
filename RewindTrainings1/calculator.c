#include <stdio.h>

int main(){
	int nb1;
	printf ("Type the number 1: ");
	scanf ("%d", &nb1);

	int nb2;
	printf ("Type the number 2: ");
	scanf ("%d", &nb2);
	
	int result = nb1+nb2;

	printf ("%d\n", result);

	return 0;
}
