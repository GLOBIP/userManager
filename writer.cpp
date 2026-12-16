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
void writer::writeDataUser (std::vector<WINDOW*>& text_InfoWindow,

std::array<std::vector<std::string>, 7> passwdData,
int width,
int height,
int startxUser,
int startyUser) {
    int index{};
    int counter{};
    int minusY{ 3 };
    std::string informationstr{};
    std::vector<std::string> informationArray{};
    for (int i{}; i < passwdData[0].size (); i++) {
        informationstr = "";
        for (auto information : passwdData) {
            informationstr += information[i];
        }
        informationArray.push_back (informationstr);
    }
    for (int j{}; j < informationArray.size (); j++) {
        text_InfoWindow.push_back (
        newwin (height - 2, width - 2, startyUser + 1, startxUser + 1));
        box (text_InfoWindow[counter], 0, 0);
        mvwprintw (text_InfoWindow[counter], 1, 1, informationArray[j].c_str ());

        wrefresh (text_InfoWindow[counter]);
        refresh ();

        counter++;
    }
}
