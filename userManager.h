#include <ncurses.h>
#include <string>
#include <vector>
#pragma once
struct WindowsShown {
    bool windowBorders{ true };
    WINDOW* MainWindow{};
    WINDOW* userWindow{};
    WINDOW* InfoWindow{};
};
struct TextWindows {
    bool windowBorders{ false };
    WINDOW* text_userWindow{};
    WINDOW* text_InfoWindow{};
};
class writer {
    public:
    void MakeSignature (WINDOW* window, const char* signature);
};
class reader {
    // Vectors for passwd

    // Vectors for groups

    void readFile (const char* path, std::vector<std::string>& etc);

    public:
    std::vector<std::string> nazwa_grup{};
    std::vector<std::string> GIDtab{};
    std::vector<std::string> lista_uz{};

    std::vector<std::string> nazwyUzytkownikow{};
    std::vector<std::string> id_grup{};
    std::vector<std::string> nazwy_uslug{};
    std::vector<std::string> sciezka_home_dir{};
    std::vector<std::string> sciezka_shell{};

    void readPasswd (std::vector<std::string>& nazwyUzytkownikow,
    std::vector<std::string>& id_grup,
    std::vector<std::string>& nazwy_uslug,
    std::vector<std::string>& sciezka_home_dir,
    std::vector<std::string>& sciezka_shell);

    void readGroups (std::vector<std::string>& nazwa_grup,
    std::vector<std::string>& GIDtab,
    std::vector<std::string>& lista_uz);
};
class WindowManager {
    public:
    int height{ 25 };
    int width{ 120 };
    int starty = (LINES - height) / 2;
    int startx = (COLS - width) / 2;
    WINDOW* createWindow (WINDOW* window, int width, int height, int startx, int starty, bool borders);
    void deleteWindow (WINDOW* window);
    void WindowInit (WindowsShown& windowsToShow, writer& ToWrite);
};

class manager {
    public:
    WindowsShown windowsToShow;
    TextWindows windowsToWrite;
    WindowManager windowManager;
    writer ToWrite;
    reader InputData;
};
