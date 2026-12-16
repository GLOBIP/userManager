
#pragma once

#include <array>
#include <map>
#include <ncurses.h>
#include <string>
#include <vector>
struct WindowsShown {
    bool windowBorders{ true };
    WINDOW* MainWindow{};
    WINDOW* userWindow{};
    WINDOW* InfoWindow{};
};
struct TextWindows {
    bool windowBorders{ false };
    std::vector<WINDOW*> text_userWindow{};
    std::vector<WINDOW*> text_InfoWindow{};
};
class writer {
    public:
    void MakeSignature (WINDOW* window, const char* signature);
    void writeMessage (WINDOW* window, const char* message, int x, int y);
    void writeUsernameGroup (std::vector<WINDOW*>& text_userWindow,

    std::map<std::string, std::string> connector,
    int width,
    int height,
    int startxUser,
    int startyUser);
    void writeDataUser (std::vector<WINDOW*>& text_InfoWindow,

    std::array<std::vector<std::string>, 7> passwdData,
    int width,
    int height,
    int startxUser,
    int startyUser);
};
class reader {

    void readFile (const char* path, std::vector<std::string>& etc);

    public:
    std::array<std::vector<std::string>, 7> passwdData{};
    std::array<std::vector<std::string>, 4> etcgroupData{};
    std::map<std::string, std::string> connector{};

    void SaveDataFileGroup (std::array<std::vector<std::string>, 4>& etcgroupData);
    void SaveDataFilePasswd (std::array<std::vector<std::string>, 7>& passwdData);
    void ConnectivityGID (const std::array<std::vector<std::string>, 4>& etcgroupData,
    const std::array<std::vector<std::string>, 7>& passwdData,
    std::map<std::string, std::string>& connector);
};
class WindowManager {
    public:
    int height{ 25 };
    int width{ 120 };
    int starty = (LINES - height) / 2;
    int startx = (COLS - width) / 2;

    int widthUser{ width / 4 };
    int heightUser{ height - 5 };
    int startxUser{ startx + 5 };
    int startyUser{ starty + 2 };

    int widthInfo{ width / 2 };
    int heightInfo{ height - 5 };
    int startxInfo{ startx + 5 + width / 4 };
    int startyInfo{ starty + 2 };

    WINDOW* createWindow (WINDOW* window, int width, int height, int startx, int starty, bool borders);
    void deleteWindow (WINDOW* window);
    void WindowInit (WindowsShown& windowsToShow, writer& ToWrite);
};
class cursor {
    int character{};

    public:
    void CursorTack (const std::vector<WINDOW*>& text_userWindow);
};
class manager {
    public:
    WindowsShown windowsToShow;
    TextWindows windowsToWrite;
    WindowManager windowManager;
    writer ToWrite;
    reader InputData;
    cursor myCursor;
};
