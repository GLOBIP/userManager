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
void WindowManager::WindowInit (WindowsShown& windowsToShow, writer& ToWrite) {
    windowsToShow.MainWindow = createWindow (windowsToShow.MainWindow, width,
    height, startx, starty, windowsToShow.windowBorders);
    ToWrite.MakeSignature (windowsToShow.MainWindow, "MAIN WINDOW");

    windowsToShow.userWindow = createWindow (windowsToShow.userWindow,
    width / 4, height - 5, startx + 5, starty + 2, windowsToShow.windowBorders);
    ToWrite.MakeSignature (windowsToShow.userWindow, "USER WINDOW");

    windowsToShow.InfoWindow = createWindow (windowsToShow.InfoWindow, width / 2,
    height - 5, startx + 5 + width / 4, starty + 2, windowsToShow.windowBorders);
    ToWrite.MakeSignature (windowsToShow.InfoWindow, "INFO WINDOW");
}
