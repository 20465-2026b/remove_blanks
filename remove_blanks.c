/*
* The program reads input from the keyboard/file (up to and including newline).
* Then removes all whitespace characters in-place.
* Input: A one-line string including the newline character (up to max size of STR_SIZE, including newline).
* Output: The input variable, after removing any whitespace.
* The operation is performed by the remove_blanks function.
*/
#include "remove_blanks.h"

int main()
{
	char s[STR_SIZE]; /* String  input (max size: STR_SIZE) */
	
	printf("--------------------\n");
	printf("* The program reads input from keyboard or file (up to and Including newline), \n* then removes all whitespace.\n* The maximum input size: %d.\n* No specific message or output for empty/whitespace-only input.\n\n", STR_SIZE);
	
	printf("Please enter a string:\n");
	fgets(s, STR_SIZE + 1, stdin);
	printf("The Input string:\n%s\n", s);
	
	remove_blanks(s);
	
	printf("The string at the end of the function:\n%s\n", s);
	
	return 0;
}

/*
 * Function: remove_blanks
 * Description: Removes all whitespace from a string in-place by shifting characters.
 *
 * Algorithm:
 * 1. Use index 'j' to scan and 'i' to write non-whitespace characters.
 * 2. Loop until the null-character ('\0') is reached.
 * 3. Copy str[j] to str[i] and increment 'i' only if str[j] is NOT a whitespace.
 * 4. Terminate the modified string with a null-character '\0' at index 'i'.
 *
 * Assumptions:
 * - Input is a valid null-character '\0' terminated string (supports empty strings).
 * - The 'str' buffer is modifiable (not a string literal).
 * - Uses standard isspace() logic (covers space, tab, newline, etc.).
 */
void remove_blanks(char str[])
{
	int i, j; /* Character index */
	i = j = 0;
	
	printf("The string as received by the function:\n%s\n", str);
	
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
