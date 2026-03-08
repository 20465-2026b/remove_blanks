#include "rb_data.h"

int main()
{
	char s[STR_SIZE];
	
	printf("--------------------\n");
	printf("* The program reads input from keyboard or file (up to and Including newline), \n* then removes all whitespace.\n* The maximum input size: %d.\n* No specific message or output for empty/whitespace-only input.\n\n", STR_SIZE);
	printf("Please enter a string:\n");
	fgets(s, STR_SIZE + 1, stdin);
	printf("The Input string:\n%s\n", s);
	
	remove_blanks(s);
	
	printf("The string at the end of the function:\n%s\n", s);
	printf("The new string length: %d\n", strlen(s));
	
	return 0;
}

void remove_blanks(char str[])
{
	int i, j;
	i = j = 0;
	
	printf("The string as received by the function:\n%s\n", str);
	printf("The string length as received by the function: %d\n", strlen(str));
	
	while (str[j] != '\0')
	{
		if (!isspace(str[j]))
		{
			str[i] = str[j];
			i++;
		}
		j++;
	}
	str[i] = '\0';
}
