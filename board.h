#include "players.h"

#define SIZE 3

void init_board(char board[SIZE][SIZE]);
void display_board(char board[SIZE][SIZE]);
int make_move(char board[SIZE][SIZE], struct Player *player, int row, int col);
int check_winner(char board[SIZE][SIZE], struct Player player);
int is_draw(char board[SIZE][SIZE]);
