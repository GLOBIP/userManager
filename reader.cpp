#include "userManager.h"
#include <fstream>

#include <string>
#include <vector>

void reader::readFile (const char* path, std::vector<std::string>& etc) {
    std::ifstream userplik (path);
    std::string saveTo;
    while (std::getline (userplik, saveTo)) {
        etc.push_back (saveTo);
    }
    userplik.close ();
}

void reader::readPasswd (std::vector<std::string>& nazwyUzytkownikow,
std::vector<std::string>& id_grup,
std::vector<std::string>& nazwy_uslug,
std::vector<std::string>& sciezka_home_dir,
std::vector<std::string>& sciezka_shell) {
    std::vector<std::string> etcPasswd;
    readFile ("/etc/passwd", etcPasswd);
    std::string uzytkownik{};
    std::string grupa{};
    std::string usluga{};
    std::string sciezka_home{};
    std::string sciezka_Doshella{};
    std::string type = "user";
    for (int i{}; i < etcPasswd.size (); i++) { // PO KAZDYM KONCIE
        uzytkownik = "";
        grupa = "";
        usluga = "";
        sciezka_home = "";
        sciezka_Doshella = "";
        for (int j{}; j < etcPasswd[i].length (); j++) { // PO LITERCE LINIJKI
            if (etcPasswd[i][j] == ':') {
                if (type == "user") {
                    // nazwyUzytkownikow.push_back (uzytkownik);
                    type = "group_id";
                    j = j + 2;
                } else if (type == "group_id") {
                    // id_grup.push_back (grupa);
                    type = "group_id2";
                } else if (type == "group_id2") {
                    type = "name_uslugi";
                } else if (type == "name_uslugi") {
                    //  nazwy_uslug.push_back (usluga);
                    type = "sciezka_home";
                } else if (type == "sciezka_home") {
                    // sciezka_home_dir.push_back (usluga);
                    type = "sciezka_doShella";

                } else if (type == "sciezka_doShella") {
                    // sciezka_shell.push_back (usluga);
                    type = "user";
                }
                continue;
            }
            if (type == "user")
                uzytkownik.push_back (etcPasswd[i][j]);
            else if (type == "group_id") {
                grupa.push_back (etcPasswd[i][j]);
            } else if (type == "name_uslugi") {
                usluga.push_back (etcPasswd[i][j]);
            } else if (type == "sciezka_home") {
                sciezka_home.push_back (etcPasswd[i][j]);
            } else if (type == "sciezka_doShella") {
                sciezka_Doshella.push_back (etcPasswd[i][j]);
            }
        }

        nazwyUzytkownikow.push_back (uzytkownik);

        id_grup.push_back (grupa);
        nazwy_uslug.push_back (usluga);
        sciezka_home_dir.push_back (sciezka_home);
        sciezka_shell.push_back (sciezka_Doshella);
        type = "user";
    }
}
void reader::readGroups (std::vector<std::string>& nazwa_grup,
std::vector<std::string>& GIDtab,
std::vector<std::string>& lista_uz) {

    std::vector<std::string> etcGroup;
    readFile ("/etc/group", etcGroup);

    std::string nazwa_grupa{};
    std::string GID{};
    std::string uzytkownia{};
    std::string type = "grupa";
    for (int i{}; i < etcGroup.size (); i++) { // PO KAZDYM KONCIE
        nazwa_grupa = "";
        GID = "";
        uzytkownia = "";
        for (int j{}; j < etcGroup[i].length (); j++) { // PO LITERCE LINIJKI
            if (etcGroup[i][j] == ':') {
                if (type == "grupa") {
                    // nazwyUzytkownikow.push_back (uzytkownik);
                    type = "group_id";
                    j = j + 2;
                } else if (type == "group_id") {
                    // id_grup.push_back (grupa);
                    type = "uzytkownicy";
                } else if (type == "uzytkownicy") {
                    //  nazwy_uslug.push_back (usluga);
                    type = "grupa";
                }
                continue;
            }
            if (type == "grupa")
                nazwa_grupa.push_back (etcGroup[i][j]);
            else if (type == "group_id") {
                GID.push_back (etcGroup[i][j]);
            } else if (type == "uzytkownicy") {
                uzytkownia.push_back (etcGroup[i][j]);
            }
        }

        nazwa_grup.push_back (nazwa_grupa);

        GIDtab.push_back (GID);
        lista_uz.push_back (uzytkownia);
        type = "grupa";
    }
}
