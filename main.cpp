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
    manager MyManager;
    cbreak ();
    refresh ();
    MyManager.windowManager.WindowInit (MyManager.windowsToShow, MyManager.ToWrite);

    MyManager.InputData.SaveDataFilePasswd (MyManager.InputData.passwdData);

    MyManager.InputData.SaveDataFileGroup (MyManager.InputData.etcgroupData);

    MyManager.InputData.ConnectivityGID (MyManager.InputData.etcgroupData,
    MyManager.InputData.passwdData, MyManager.InputData.connector);

    MyManager.ToWrite.writeUsernameGroup (MyManager.windowsToWrite.text_userWindow,
    MyManager.InputData.connector, MyManager.windowManager.widthUser,
    MyManager.windowManager.heightUser, MyManager.windowManager.startxUser,
    MyManager.windowManager.startyUser);
    MyManager.ToWrite.writeDataUser (MyManager.windowsToWrite.text_InfoWindow,
    MyManager.InputData.passwdData, MyManager.windowManager.widthInfo,
    MyManager.windowManager.heightInfo, MyManager.windowManager.startxInfo,
    MyManager.windowManager.startyInfo);
    wrefresh (MyManager.windowsToShow.userWindow);
    refresh ();
    // MyManager.myCursor.CursorTack (MyManager.windowsToWrite.text_userWindow);
    ch = getch ();
    endwin ();

    return 0;
}
