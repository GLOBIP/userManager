#include "userManager.h"
#include <iostream>
#include <ncurses.h>

void cursor::CursorTack (const std::vector<WINDOW*>& text_userWindow) {

    int Mycursor{ 0 };
    int charactera{};
    noecho ();
    while ((charactera = getch ()) != 'f') {
        std::cout << charactera << '\n';
        wbkgd (text_userWindow[Mycursor], COLOR_PAIR (2));
        wrefresh (text_userWindow[Mycursor]);
        refresh ();

        if (charactera == 65 && Mycursor > 0) {
            Mycursor--;
        } else if (charactera == 66) {
            Mycursor++;
        } else if (charactera == '\n') {
        }

        wbkgd (text_userWindow[Mycursor], COLOR_PAIR (1));
        wrefresh (text_userWindow[Mycursor]);
        refresh ();
    }
}
