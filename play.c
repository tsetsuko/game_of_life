#include "life.h"


int	count_neighbours(int x, int y, game_t *data)
{
	int dx = -1;
	int dy = -1;
	int count = 0;

	while (dy <= 1)
	{
		dx = -1;
		while (dx <= 1)
		{
			if (dx != 0 || dy != 0)
			{
				int nx = x + dx; // calculating neighbour's specific coordinates
				int ny = y + dy;

				if (nx >= 0 && nx < data->width && ny >= 0 && ny < data->height)
					count += data->board[ny * data->width + nx]; // adding 0 or 1
				dx++;
			}
			else
				dx++;
		}
		dy++;
	}
	return (count);
}

void	play(game_t *data)
{
	int i = 0;
	int j = 0;
	int	n = 0;

	data->next = calloc(data->width * data->height, sizeof(char));
	while (j < data->height)
	{
		i = 0;
		n = 0;
		while (i < data->width)
		{
			n = count_neighbours(i, j, data);

			if (n < 2 || n >= 4)
				data->next[j * data->width + i] = 0;
			else if (n == 2 || n == 3)
			{
				if (n == 2 && data->board[j * data->width + i] == 0)
					data->next[j * data->width + i] = 0;
				else
					data->next[j * data->width + i] = 1;
			}
			i++;
		}
		j++;
	}
	free(data->board);
	data->board = data->next;
}