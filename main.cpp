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

    MyManager.InputData.SaveDataFilePasswd (MyManager.InputData.passwdData);

    MyManager.InputData.SaveDataFileGroup (MyManager.InputData.etcgroupData);

    MyManager.InputData.ConnectivityGID (MyManager.InputData.etcgroupData,
    MyManager.InputData.passwdData, MyManager.InputData.connector);

    MyManager.ToWrite.writeUsernameGroup (MyManager.windowsToWrite.text_userWindow,
    MyManager.InputData.connector, MyManager.windowManager.widthUser,
    MyManager.windowManager.heightUser, MyManager.windowManager.startxUser,
    MyManager.windowManager.startyUser);

    wrefresh (MyManager.windowsToShow.userWindow);
    refresh ();
    ch = getch ();
    endwin ();

    return 0;
}
