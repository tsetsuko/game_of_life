#include "life.h"

// ./life width height iterations

int main(int argc, char **argv)
{
	game_t data;
	int i = 0;
	if (argc != 4)
		return(error("Error: wrong number of parameters"));
	printf("start game\n");
	init_game(argv, &data);
	if (data.iterations == 0)
	{
		printf("no iterations please!\n");
		print_board(&data, data.board);
		free(data.board);
	}
	else
	{
		while (i < data.iterations)
		{
			play(&data);
			i++;
		}

		printf("final board:\n");
		print_board(&data, data.next);
		free(data.next);
	}

}