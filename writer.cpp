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
void writer::writeUsernameGroup (std::vector<WINDOW*> text_userWindow,
std::map<std::string, std::string> connector,
int width,
int height,
int startxUser,
int startyUser) {
    std::string ToShowData{};
    int y{ 3 };
    int counter{};
    WINDOW* newWindow{};
    for (auto data : connector) {
        ToShowData += data.first;
        ToShowData += " - ";
        ToShowData += data.second;

        newWindow = newwin (width - 1, 3, startxUser + 1, startyUser + y);
        text_userWindow.push_back (newWindow);
        std::cout << ToShowData;
        delwin (newWindow);
        newWindow = nullptr;
        ToShowData = "";
        counter++;
        y = y + 3;
    }
    for (auto window : text_userWindow) {

        // mvwprintw (window, 1, 1, ToShowData.c_str ());
        //  wrefresh (window);
        //  refresh ();
    }
}
