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
void writer::writeUsername (std::vector<WINDOW*>& text_userWindow,
std::vector<std::pair<std::string, std::string>> connector,
const std::array<std::vector<std::string>, 7>& passwdData,
struct UserWindowStatisctics UserWindowStats) {
    std::string ToShowData{};
    int y{ 1 };
    int counter{};
    WINDOW* newWindow{};
    for (int i{}; i < passwdData[0].size (); i++) {

        ToShowData = passwdData[0][i];
        text_userWindow.push_back (newwin (3, UserWindowStats.widthUser - 1,
        UserWindowStats.startyUser + y, UserWindowStats.startxUser + 1));
        box (text_userWindow[counter], 0, 0);
        mvwprintw (text_userWindow[counter], 1, 1, ToShowData.c_str ());

        wrefresh (text_userWindow[counter]);
        refresh ();
        ToShowData = "";
        counter++;
        y = y + 3;
    }
}
void writer::writeDataUser (std::array<std::vector<std::string>, 7> passwdData,
std::vector<std::string>& informationArray) {
    std::string informationstr{};
    int howManyUsers = passwdData[0].size ();
    std::string dataType[7] = { "login name", "optional encrypted password",
        "numerical user ID", "numerical group ID", "user name or comment field",
        " user home directory", "optional user compaird interpreter" };
    for (int j{}; j < howManyUsers; j++) {
        informationstr = "";
        for (int i{}; i < 7; i++) { // 7 is size of passwdData parts
            informationstr += dataType[i];
            informationstr += ": ";
            informationstr += passwdData[i][j];
            informationstr += "\n\n";
        }
        informationArray.push_back (informationstr);
    }
    // WE'VE GOT ALL INFO ABOUT ALL USERS IN informationArray
    //  j - USERS
    //  i - INFO WHICH INFO
}
