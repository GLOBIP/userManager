#include "userManager.h"
#include <iostream>
#include <ncurses.h>
#include <string>
int main (int argc, char* argv[]) {
    initscr ();
    start_color ();
    init_pair (1, COLOR_BLACK, COLOR_WHITE);
    init_pair (2, COLOR_WHITE, COLOR_BLACK);
    int ch;
    pairager MyManager;
    cbreak ();
    refresh ();
    MyManager.windowManager.WindowInit (MyManager.windowsToShow,
    MyManager.ToWrite, MyManager.windowsToWrite, MyManager.InfoWindowStats,
    MyManager.MainWindowStats, MyManager.UserWindowStats);

    MyManager.InputData.SaveDataFilePasswd (MyManager.InputData.passwdData);

    MyManager.InputData.SaveDataFileGroup (MyManager.InputData.etcgroupData);

    MyManager.InputData.ConnectivityGID (MyManager.InputData.etcgroupData,
    MyManager.InputData.passwdData, MyManager.InputData.connector);

    MyManager.ToWrite.writeUsername (MyManager.windowsToWrite.text_userWindow,
    MyManager.InputData.connector, MyManager.InputData.passwdData, MyManager.UserWindowStats);
    MyManager.ToWrite.writeDataUser (
    MyManager.InputData.passwdData, MyManager.ToWrite.informationArray);
    wrefresh (MyManager.windowsToShow.userWindow);
    refresh ();
    MyManager.myCursor.CursorTack (MyManager.windowsToWrite, MyManager.ToWrite.informationArray);
    ch = getch ();
    endwin ();

    return 0;
}
