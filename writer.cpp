#include "userManager.h"
#include <ncurses.h>
#include <string>

void writer::MakeSignature (WINDOW* window, const char* signature) {

    wprintw (window, signature);
    wrefresh (window);
}

void writer::writeMessage (WINDOW* window, const char* message, int x, int y) {
    mvwprintw (window, y, x, message);
}
void writer::writeUsernameGroup (WINDOW* window, std::map<std::string, std::string> connector) {
    std::string ToShowData{};
    int x{ 1 };
    int y{ 1 };
    for (auto data : connector) {
        ToShowData += data.first;
        ToShowData += " - ";
        ToShowData += data.second;
        writeMessage (window, ToShowData.c_str (), x, y);
        ToShowData = "";
        y++;
    }
}
