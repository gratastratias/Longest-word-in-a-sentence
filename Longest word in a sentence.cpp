# define _CRT_SECURE_NO_WARNINGS
# include <stdio.h>
# include <stdlib.h>	
# include <string.h>	

int main()
{
	int i,j, count=0;
	char* str = (char*)malloc(256 * sizeof(char));
	char** word = (char**)malloc(256 * sizeof(char*));
	char* temp = (char*)malloc(20 * sizeof(char));
	char** result = (char**)malloc(256 * sizeof(char*));

	for (i = 0; i < 20; i++)
	{
		word[i] = (char*)malloc(100 * sizeof(char));

    }
	for (i = 0; i < 5; i++)
	{
		result[i] = (char*)malloc(100 * sizeof(char));
		result[i][0] = '\0';

	}
	
	printf("Enter the string:\n");
	fgets(str, 256, stdin);
	str[strcspn(str, "\n")] = '\0';
	_strlwr(str);

	char* token = strtok(str, " ");
	while (token != NULL)
	{
		strcpy(word[count++], token);
		token = strtok(NULL, " ");
	}

	for (i = 0; i < count-1; i++)
	{
		for(j=0;j<count-1-i;j++)
		{ 
			if (strlen(word[j]) < strlen (word[j + 1]))
			{
				strcpy(temp, word[j]);
				strcpy(word[j], word[j + 1]);
				strcpy(word[j + 1], temp);
			}

		}

	}
	printf("The longest word is:\n%s\n", word[0]);

	i = 0; j = 0;
	for(j=0;j<count;j++)
	{

		while (j+1< count && strlen(word[j]) == strlen(word[j + 1]))
		{
			strcat(result[i], word[j]);
			strcat(result[i], " ");
			strcat(result[i], word[j + 1]);
			strcat(result[i], " ");
			j++;
		}
		if(strlen(result[i])>0)
		{
			printf("The words with same length are:\n%s\n", result[i]);
		}
		
		i++;
	}
			
	free(temp);
	for (i = 0; i < count; i++)
	{
		free(word[i]);
	}
	for (i = 0; i < 5; i++)
	{
		free(result[i]);
	}
	free(str);
	return 0;

}