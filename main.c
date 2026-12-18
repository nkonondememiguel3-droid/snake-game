#include <SDL3/SDL.h>
#include <stdio.h>
#include <stdlib.h>

#include "snake.h"

int
main (__attribute__ ((unused)) int argc, __attribute__ ((unused)) char *argv[])
{

  AppState appState = {};
  snakeInitialize(&appState.snakeContext);

  bool isRunning = true;

  if (!SDL_Init (SDL_INIT_VIDEO))
    {
      fprintf (stderr, "failed to initialize the sdl3 libraryr.Error: %s\n", SDL_GetError ());
      return EXIT_FAILURE;
    }

  if (!SDL_CreateWindowAndRenderer ("snake - game", SDL_WINDOW_WIDTH, SDL_WINDOW_HEIGHT,
                                    SDL_WINDOW_RESIZABLE, &appState.window, &appState.renderer))
    {
      fprintf (stderr, "failed to create the window/renderer. Error: %s\n", SDL_GetError ());
      SDL_Quit ();
      return EXIT_FAILURE;
    }

  SDL_Event event;
  while (isRunning)
    {
      while (SDL_PollEvent (&event))
        {

          switch (event.type)
            {
            case SDL_EVENT_QUIT:
              isRunning = false;
              break;

            case SDL_EVENT_KEY_DOWN:
              if (event.key.key == SDLK_ESCAPE)
                {
                  isRunning = false;
                }
              break;
            }
        }

      SDL_SetRenderDrawColor (appState.renderer, 255, 255, 255, 255);
      SDL_RenderClear (appState.renderer);

      SDL_RenderPresent (appState.renderer);
    }

  SDL_DestroyRenderer (appState.renderer);
  SDL_DestroyWindow (appState.window);

  SDL_Quit ();

  return EXIT_SUCCESS;
}
