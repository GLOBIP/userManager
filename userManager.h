
#pragma once

#include <array>
#include <ncurses.h>
#include <string>
#include <utility>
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
    WINDOW* text_InfoWindow{};
};
struct MainWindowStatistics {
    int height{ 25 };
    int width{ 120 };
    int starty = (LINES - height) / 2;
    int startx = (COLS - width) / 2;
};
struct UserWindowStatisctics {
    MainWindowStatistics mainWindowstats;
    int widthUser{ mainWindowstats.width / 4 };
    int heightUser{ mainWindowstats.height - 5 };
    int startxUser{ mainWindowstats.startx + 5 };
    int startyUser{ mainWindowstats.starty + 2 };
};
struct InfoWindowStatistics {
    MainWindowStatistics mainWindowstats;
    int widthInfo{ mainWindowstats.width / 2 };
    int heightInfo{ mainWindowstats.height - 5 };
    int startxInfo{ mainWindowstats.startx + 5 + mainWindowstats.width / 4 };
    int startyInfo{ mainWindowstats.starty + 2 };
};
class writer {
    public:
    void MakeSignature (WINDOW* window, const char* signature);
    void writeMessage (WINDOW* window, const char* message, int x, int y);

    void writeUsername (std::vector<WINDOW*>& text_userWindow,
    std::vector<std::pair<std::string, std::string>> connector,
    const std::array<std::vector<std::string>, 7>& passwdData,
    UserWindowStatisctics UserWindowStats);

    std::vector<std::string> informationArray{};

    void writeDataUser (std::array<std::vector<std::string>, 7> passwdData,
    std::vector<std::string>& informationArray);
};
class reader {

    void readFile (const char* path, std::vector<std::string>& etc);

    public:
    std::array<std::vector<std::string>, 7> passwdData{};
    std::array<std::vector<std::string>, 4> etcgroupData{};
    std::vector<std::pair<std::string, std::string>> connector{};

    void SaveDataFileGroup (std::array<std::vector<std::string>, 4>& etcgroupData);
    void SaveDataFilePasswd (std::array<std::vector<std::string>, 7>& passwdData);
    void ConnectivityGID (const std::array<std::vector<std::string>, 4>& etcgroupData,
    const std::array<std::vector<std::string>, 7>& passwdData,
    std::vector<std::pair<std::string, std::string>>& connector);
};
class WindowManager {
    public:
    WINDOW* createWindow (WINDOW* window, int width, int height, int startx, int starty, bool borders);
    void deleteWindow (WINDOW* window);
    void WindowInit (WindowsShown& windowsToShow,
    writer& ToWrite,
    TextWindows& infoWindow,
    InfoWindowStatistics InfoWindowStats,
    MainWindowStatistics MainStats,
    UserWindowStatisctics UserWindowStats);
};
class cursor {
    int character{};

    public:
    void CursorTack (struct TextWindows& text_windows, std::vector<std::string> informationArray);
    void WriteInfoOfUser (int Cursor, WINDOW* text_InfoWindow, std::vector<std::string> informationArray);
};
class pairager {
    public:
    WindowsShown windowsToShow;
    TextWindows windowsToWrite;
    MainWindowStatistics MainWindowStats;
    UserWindowStatisctics UserWindowStats;
    InfoWindowStatistics InfoWindowStats;
    WindowManager windowManager;
    writer ToWrite;
    reader InputData;
    cursor myCursor;
};
