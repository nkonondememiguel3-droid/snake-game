#ifndef _snake_h_
#define _snake_h_

#include <SDL3/SDL.h>

#define SNAKE_BLOCK_SIZE 24 // the width & height of a block of snake.

#define SNAKE_GAME_WIDTH 24U // the grid width
#define SNAKE_GAME_HEIHT 18U // the grid height
#define SNAKE_MATRIX_SIZE                                                                          \
  (SNAKE_GAME_WIDTH * SNAKE_GAME_HEIHT) // the size of the grid of the snake game.

#define SDL_WINDOW_WIDTH (SNAKE_BLOCK_SIZE * SNAKE_GAME_WIDTH)  // the widht of the window.
#define SDL_WINDOW_HEIGHT (SNAKE_BLOCK_SIZE * SNAKE_GAME_HEIHT) // the height of the window.

#define SNAKE_CELL_MAX_BITS 3U // floor(log2(5))
#define SNAKE_CELL_SET_BITS (~(~0u << SNAKE_CELL_MAX_BITS))
#define SHIT(x, y)                                                                                 \
  (((x) + ((y) * (SNAKE_GAME_WIDTH)))                                                              \
   * (SNAKE_CELL_MAX_BITS)) // find a cell according to the x and y coordinates.

typedef enum
{
  SNAKE_CELL_NOTHING = 0U,
  SNAKE_CELL_SRIGHT = 1U,
  SNAKE_CELL_SUP = 2U,
  SNAKE_CELL_SLEFT = 3U,
  SNAKE_CELL_SDOWN = 4U,
  SNAKE_CELL_FOOD = 5U
} SnakeCell;

typedef enum
{
    SNAKE_DIR_RIGHT,
    SNAKE_DIR_LEFT,
    SNAKE_DIR_UP,
    SNAKE_DIR_DOWN
} SnakeDirection;

typedef struct
{
  uint8_t x;
  uint8_t y;
} Position;

typedef struct
{
  unsigned char
      cells[(SNAKE_MATRIX_SIZE * SNAKE_CELL_MAX_BITS)
            / 8U]; // we store 3 bits for each cell and convert the result to byte by dividing by 8.
  Position headPos;
  Position tailPos;
  char nextDirection;
  unsigned occupiedCells;
} SnakeContext;

typedef struct
{
  SDL_Window *window;
  SDL_Renderer *renderer;
  SnakeContext snakeContext;
} AppState;

void snakeInitialize(SnakeContext *snakeContext);

#endif // _snake_h_
