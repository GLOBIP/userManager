#include "userManager.h"
#include <ncurses.h>

WINDOW*
WindowManager::createWindow (WINDOW* window, int width, int height, int startx, int starty, bool borders) {
    WINDOW* local_win;

    local_win = newwin (height, width, starty, startx);
    if (borders)
        box (local_win, 0, 0);
    wrefresh (local_win);

    return local_win;
}
void WindowManager::deleteWindow (WINDOW* window) {
    wborder (window, ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ');

    wrefresh (window);
    delwin (window);
}
