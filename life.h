#ifndef LIFE_H
#define LIFE_H

	#include <stdio.h>
	#include <unistd.h>
	#include <stdlib.h>
	#include <stdbool.h>

	typedef	struct	game_s
	{
		int	width;
		int	height;
		int	iterations;
		
		char*	board;
		char*	next;
		int		x;
		int		y;
		bool	draw;
	}	game_t;

	int		init_game(char **argv, game_t *data);
	int		error(char *message);
	void	print_board(game_t *data, char *board);
	void	play(game_t *data);
	int		count_neighbours(int x, int y, game_t *data);

#endif