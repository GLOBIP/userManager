#include "userManager.h"
#include <ncurses.h>

void writer::MakeSignature (WINDOW* window, const char* signature) {

    wprintw (window, signature);
    wrefresh (window);
}
