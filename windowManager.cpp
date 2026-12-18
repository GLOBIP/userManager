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
void WindowManager::WindowInit (WindowsShown& windowsToShow,
writer& ToWrite,
TextWindows& text_infoWindow,
InfoWindowStatistics InfoWindowStats,
MainWindowStatistics MainStats,
UserWindowStatisctics UserWindowStats) {
    windowsToShow.MainWindow = createWindow (windowsToShow.MainWindow, MainStats.width,
    MainStats.height, MainStats.startx, MainStats.starty, windowsToShow.windowBorders);
    ToWrite.MakeSignature (windowsToShow.MainWindow, "MAIN WINDOW");

    windowsToShow.userWindow = createWindow (windowsToShow.userWindow,
    UserWindowStats.widthUser, UserWindowStats.heightUser, UserWindowStats.startxUser,
    UserWindowStats.startyUser, windowsToShow.windowBorders);
    ToWrite.MakeSignature (windowsToShow.userWindow, "USER WINDOW");

    windowsToShow.InfoWindow = createWindow (windowsToShow.InfoWindow,
    InfoWindowStats.widthInfo, InfoWindowStats.heightInfo, InfoWindowStats.startxInfo,
    InfoWindowStats.startyInfo, windowsToShow.windowBorders);
    ToWrite.MakeSignature (windowsToShow.InfoWindow, "INFO WINDOW");

    text_infoWindow.text_InfoWindow = newwin (InfoWindowStats.heightInfo - 2,
    InfoWindowStats.widthInfo - 2, InfoWindowStats.startyInfo + 1,
    InfoWindowStats.startxInfo + 1); // MAKE A WINDOW ALSO:)
}
