#include <string.h>
#include "get_next_line.h"
#define MAX_LENGTH 200

void	run_the_shit(int fd)
{
	int 	i = 1;
	char	*result;

	printf("----------START-----------\n\n");
		printf("BUFFER-SIZE: %d\n", BUFFER_SIZE);
		while (1)
		{
			result = get_next_line(fd);
			if (!result)
				break;
			if (result)
			{
				printf("LINE %d:%s\n", i, result);
				i++;
			}
		}
		printf("----------END-----------\n");
		free(result);
}

int	main()
{
	int		fd;
	int choice;
	char filename[MAX_LENGTH];
	int	bo = 0;
	
	printf("type [1] to read from file, [2] to read from stdin\n");
	scanf("%d", &choice);
	while ((bo = getchar()) && (bo != '\n') && (bo != -1));
	if (choice == 1)
	{
		printf("type file name: \n");
		if (fgets(filename, MAX_LENGTH, stdin) == NULL)
		{
			perror("You fooled me!");
			return (1);
		}
		filename[strcspn(filename, "\n")] = 0;
		fd = open(filename, O_RDONLY);
		if (fd < 0)
		{
			perror("You fooled me!");
			return (1);
		}
			
		run_the_shit(fd);
	}
	if (choice == 2)
	{
		printf("(press ctrl+D to end your input)\ntype your line:\n");
		fd = 0;
		run_the_shit(fd);
	}
}
 