#include "userManager.h"
#include <iostream>
#include <ncurses.h>

void cursor::CursorTack (struct TextWindows& text_windows,
std::vector<std::string> informationArray) {

    int Mycursor{ 0 };
    int charactera{};
    noecho ();
    while ((charactera = getch ()) != 'f') {
        std::cout << charactera << '\n';
        wbkgd (text_windows.text_userWindow[Mycursor], COLOR_PAIR (2));
        wrefresh (text_windows.text_userWindow[Mycursor]);
        refresh ();

        if (charactera == 65 && Mycursor > 0) {
            Mycursor--;
        } else if (charactera == 66) {
            Mycursor++;
        } else if (charactera == '\n') {
        }
        WriteInfoOfUser (Mycursor, text_windows.text_InfoWindow, informationArray);

        wbkgd (text_windows.text_userWindow[Mycursor], COLOR_PAIR (1));
        wrefresh (text_windows.text_userWindow[Mycursor]);
        refresh ();
    }
}
void cursor::WriteInfoOfUser (int Cursor,
WINDOW* text_InfoWindow,
std::vector<std::string> informationArray) {
    mvwprintw (text_InfoWindow, 1, 1, informationArray.at (Cursor).c_str ());
    wrefresh (text_InfoWindow);
    refresh ();
}
