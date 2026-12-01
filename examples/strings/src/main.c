#include "app.h"

int main()
{
	char* str1 = "Hello, world!";

	printf("%s\n", str1);

	char str2[50] = "Hello, C!";

	printf("%s\n", str2);

	str_lower(str2);
	printf("%s\n", str2);

	str_upper(str2);
	printf("%s\n", str2);

	memset(str2, 0, sizeof(str2));

	printf("Enter a string: ");
	//scanf("%s", str2);
	scanf("%[^\n]s", str2);
	//fgets(str2, sizeof(str2), stdin);

	str_lower(str2);

	printf("Lowercase: %s\n", str2);

	str_upper(str2);
	printf("Uppercase: %s\n", str2);

    return 0;
}

void str_lower(char* str)
{
	if (!str)
	{
		return;
	}

	for (int i = 0; str[i] != '\0'; ++i)
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] = str[i] + ('a' - 'A');
		}
	}
}

void str_upper(char* str)
{
	if (!str)
	{
		return;
	}
	for (int i = 0; str[i] != '\0'; ++i)
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] = str[i] - ('a' - 'A');
		}
	}
}