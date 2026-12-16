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
    MyManager.InputData.SaveDataFileGroup (MyManager.InputData.etcgroupData);
    MyManager.InputData.ConnectivityGID (MyManager.InputData.etcgroupData,
    MyManager.InputData.passwdData, MyManager.InputData.connector);

    std::cout << "PASSWD: " << '\n';

    wrefresh (MyManager.windowsToShow.userWindow);
    refresh ();
    ch = getch ();
    endwin ();
    for (auto x : MyManager.InputData.connector) {
        std::cout << x.first << " " << x.second << '\n';
    }

    return 0;
}
