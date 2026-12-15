#include "userManager.h"
#include <iostream>
#include <ncurses.h>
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
    MyManager.InputData.readPasswd (MyManager.InputData.nazwyUzytkownikow,
    MyManager.InputData.id_grup, MyManager.InputData.nazwy_uslug,
    MyManager.InputData.sciezka_home_dir, MyManager.InputData.sciezka_shell);

    std::cout << "SIGMAAA";

    for (int i{}, y{ 1 }; i < MyManager.InputData.nazwyUzytkownikow.size (); i++, y++) {
        mvwprintw (MyManager.windowsToShow.userWindow, y, 1,
        MyManager.InputData.nazwyUzytkownikow[i].c_str ());
    }

    wrefresh (MyManager.windowsToShow.userWindow);
    refresh ();
    ch = getch ();
    endwin ();

    return 0;
}
