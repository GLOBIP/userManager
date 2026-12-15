#include "userManager.h"
#include <ncurses.h>
int main (int argc, char* argv[]) {
    initscr ();
    int ch;
    manager MyManager;
    cbreak ();
    refresh ();
    MyManager.windowsToShow.MainWindow = MyManager.windowManager.createWindow (
    MyManager.windowsToShow.MainWindow, MyManager.windowManager.width,
    MyManager.windowManager.height, MyManager.windowManager.startx,
    MyManager.windowManager.starty, MyManager.windowsToShow.windowBorders);
    MyManager.windowsToShow.userWindow = MyManager.windowManager.createWindow (
    MyManager.windowsToShow.userWindow, MyManager.windowManager.width / 4,
    MyManager.windowManager.height - 5, MyManager.windowManager.startx + 5,
    MyManager.windowManager.starty + 2, MyManager.windowsToShow.windowBorders);
    MyManager.windowsToShow.InfoWindow =
    MyManager.windowManager.createWindow (MyManager.windowsToShow.InfoWindow,
    MyManager.windowManager.width / 2, MyManager.windowManager.height - 5,
    MyManager.windowManager.startx + 5 + MyManager.windowManager.width / 4,
    MyManager.windowManager.starty + 2, MyManager.windowsToShow.windowBorders);

    refresh ();
    MyManager.ToWrite.MakeSignature (MyManager.windowsToShow.MainWindow, "MAIN WINDOW");
    wrefresh (MyManager.windowsToShow.MainWindow);
    MyManager.ToWrite.MakeSignature (MyManager.windowsToShow.userWindow, "USER WINDOW");
    MyManager.ToWrite.MakeSignature (MyManager.windowsToShow.InfoWindow, "INFO WINDOW");

    wrefresh (MyManager.windowsToShow.userWindow);
    refresh ();
    ch = getch ();
    endwin ();

    return 0;
}
