#include <string>
#include "modules/window.h"

int main(){
    std::string title = "World P2P";
    WindowHome window = WindowHome(title);
    window.start();

    return 0;
}