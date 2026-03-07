#include <stdio.h>
#include <ctype.h>
#include "rb_data"

void remove_blanks(s);

int main()
{
	char s[size] = {0};
	
	printf("--------------------\n");
	printf("Please enter a string:\n");
	scanf("%s\n", &s);
	printf("The Input string:\n%s\n", s);
	remove_blanks(s);
	printf("the string at the end of the function:\n%s\n", s);
	return 0;
}

void remove_blanks(str)
{
	printf("The string as received by the function:\n%s\n", str);
}
