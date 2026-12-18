#include "snake.h"

#include <stdlib.h>

static void
putCellAt (SnakeContext *snakeContext, char x, char y, SnakeCell snakeCell)
{
    const int shift = SHIT(x, y);
    const int adjust = shift % 8;
    unsigned char *const pos = snakeContext->cells + (shift / 8);
    unsigned short range;
    
    SDL_memcpy(&range, pos, sizeof(range));
}

static void
newFoodPos (SnakeContext *snakeContext)
{
}

void
snakeInitialize (SnakeContext *snakeContext)
{
  if (snakeContext != NULL)
    {
      SDL_zeroa (snakeContext->cells);

      snakeContext->headPos.x = snakeContext->tailPos.x = SNAKE_GAME_WIDTH / 2;
      snakeContext->headPos.y = snakeContext->tailPos.y = SNAKE_GAME_HEIHT / 2;

      snakeContext->nextDirection = SNAKE_DIR_RIGHT;
      snakeContext->occupiedCells = 4;

      --snakeContext->occupiedCells;
      putCellAt (snakeContext, snakeContext->tailPos.x, snakeContext->tailPos.y, SNAKE_CELL_SRIGHT);
      for (int i = 0; i < 4; i++)
        {
          newFoodPos (snakeContext);
          ++snakeContext->occupiedCells;
        }
    }
}
