#include "userManager.h"
#include <iostream>
#include <ncurses.h>
#include <string>

void writer::MakeSignature (WINDOW* window, const char* signature) {

    wprintw (window, signature);
    wrefresh (window);
}

void writer::writeMessage (WINDOW* window, const char* message, int x, int y) {
    mvwprintw (window, y, x, message);
}
void writer::writeUsernameGroup (std::vector<WINDOW*>& text_userWindow,
std::map<std::string, std::string> connector,
int width,
int height,
int startxUser,
int startyUser) {
    std::string ToShowData{};
    int y{ 1 };
    int counter{};
    WINDOW* newWindow{};
    for (auto data : connector) {

        ToShowData += data.first;
        ToShowData += " - ";
        ToShowData += data.second;

        text_userWindow.push_back (newwin (3, width - 1, startyUser + y, startxUser + 1));
        box (text_userWindow[counter], 0, 0);
        mvwprintw (text_userWindow[counter], 1, 1, ToShowData.c_str ());

        wrefresh (text_userWindow[counter]);
        refresh ();
        ToShowData = "";
        counter++;
        y = y + 3;
    }
}
