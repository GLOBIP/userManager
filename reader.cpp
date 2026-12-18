#include "userManager.h"
#include <array>
#include <fstream>

#include <string>
#include <utility>
#include <vector>
void reader::readFile (const char* path, std::vector<std::string>& etc) {
    std::ifstream userplik (path);
    std::string saveTo;
    while (std::getline (userplik, saveTo)) {
        etc.push_back (saveTo);
    }
    userplik.close ();
}
void reader::SaveDataFilePasswd (std::array<std::vector<std::string>, 7>& passwdData) {
    std::vector<std::string> etcPasswd;
    readFile ("/etc/passwd", etcPasswd);
    std::string userData[7] = {};
    // 0 - login_name
    //  1 - optional encrypted password
    // 2 - numerical_user_ID
    // 3 - numerical_group_ID
    // 4 - user_name_comment
    // 5 user_home_dir
    // 6 - user_compaird_interpreter
    for (int i{}; i < etcPasswd.size (); i++) { // PO KAZDYM KONCIE
                                                // CLEARING userData ARRAY
        for (int j{}, whichUserData{}; j < etcPasswd[i].length (); j++) { // PO LITERCE LINIJKI
            if (etcPasswd[i][j] == ':') {
                whichUserData++;
            }
            userData[whichUserData].push_back (etcPasswd[i][j]);
        }
        for (int i{}; i < 7; i++) {
            if (i != 0) {
                userData[i] = userData[i].erase (0, 1); // DELETE FIRST DOT
            }
            passwdData[i].push_back (userData[i]);
            userData[i] = "";
        }
    }
}
void reader::SaveDataFileGroup (std::array<std::vector<std::string>, 4>& etcgroupData) {

    std::vector<std::string> etcGroup;
    readFile ("/etc/group", etcGroup);

    // 0-group name
    // 1 - password
    // 2 - GID
    // 3 - user_list

    std::string groupData[4] = {};

    for (int i{}; i < etcGroup.size (); i++) { // PO KAZDYM KONCIE
                                               // CLEARING userData ARRAY
        for (int j{}, whichGroupData{}; j < etcGroup[i].length (); j++) { // PO LITERCE LINIJKI
            if (etcGroup[i][j] == ':') {
                whichGroupData++;
            }
            groupData[whichGroupData].push_back (etcGroup[i][j]);
        }
        for (int i{}; i < 4; i++) {
            if (i != 0) {
                groupData[i] = groupData[i].erase (0, 1); // DELETE FIRST DOT
            }
            etcgroupData[i].push_back (groupData[i]);
            groupData[i] = "";
        }
    }
}

void reader::ConnectivityGID (const std::array<std::vector<std::string>, 4>& etcgroupData,
const std::array<std::vector<std::string>, 7>& passwdData,
std::vector<std::pair<std::string, std::string>>& connector) {

    for (int i{}; i < etcgroupData[2].size (); i++) {

        for (int j{}; j < passwdData[3].size (); j++) {
            if (etcgroupData[2][i] == passwdData[3][j]) {
                connector.push_back ({ etcgroupData[0][i], passwdData[0][j] });
            }
        }
    }
}
