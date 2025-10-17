#include "life.h"

static int read_stdin(game_t *data)
{
	char buffer;

	printf("reading stdin\n");
	while (read(0, &buffer, 1) == 1)
	{
		// printf("char: %c\n", buffer);
		if (buffer =='w' && data->y > 0)
			data->y--;
		else if (buffer == 's' && data->y < data->height - 1)
			data->y++;
		else if (buffer == 'a' && data->x > 0)
			data->x--;
		else if (buffer == 'd' && data->x < data->width - 1)
			data->x++;
		else if (buffer == 'x')
		{
			if (data->draw == true)
				data->draw = false;
			else
				data->draw = true;
		}
		if (data->draw == true)
		{
			// printf("drawing at board[%ld][%ld]!\n", data->x, data->y);
			data->board[data->y * data->width + data->x] = 1;
		}
	}
	return (1);
}

int	init_game(char **argv, game_t *data)
{
	printf("initializing game\n");
	data->width = atoi(argv[1]);
	data->height = atoi(argv[2]);
	data->iterations = atoi(argv[3]);
	printf("width = %d\n", data->width);
	printf("height = %d\n", data->height);
	data->x = 0;
	data->y = 0;
	data->board = calloc(data->width * data->height, sizeof(char));
	data->draw = false;
	read_stdin(data);
	// print_board(data);
	// free(data->board);
	return (1);

}