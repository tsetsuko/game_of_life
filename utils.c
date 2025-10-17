#include "life.h"

int error(char *message)
{
	int i = 0;
	while (message[i])
	{
		putchar(message[i]);
		i++;
	}
	return (0);
}

void	print_board(game_t *data, char *board)
{
	int j = 0;
	int i = 0;
	while (j < data->height)
	{
		i = 0;
		while (i < data->width)
		{
			if (board[j * data->width + i])
				putchar('0');
			else
				putchar(' ');				
			i++;
		}
		putchar('\n');
		j++;
	}
}