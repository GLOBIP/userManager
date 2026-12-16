#include "userManager.h"
#include <iostream>
#include <ncurses.h>
#include <string>
int main (int argc, char* argv[]) {
    initscr ();
    int ch;
    manager MyManager;
    cbreak ();
    refresh ();
    MyManager.windowManager.WindowInit (MyManager.windowsToShow, MyManager.ToWrite);
    refresh ();
    wrefresh (MyManager.windowsToShow.MainWindow);

    wrefresh (MyManager.windowsToShow.userWindow);
    refresh ();
    MyManager.InputData.SaveDataFilePasswd (MyManager.InputData.passwdData);

    for (int i{}, y{}; i < MyManager.InputData.passwdData[0].size (); i++, y++) {
        mvwprintw (MyManager.windowsToShow.userWindow, y, 1,
        MyManager.InputData.passwdData[0][i].c_str ());
    }

    wrefresh (MyManager.windowsToShow.userWindow);
    refresh ();
    ch = getch ();
    endwin ();

    return 0;
}
