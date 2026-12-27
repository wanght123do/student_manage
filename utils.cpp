#include "utils.h"
#include <cstdlib>

namespace utils {

    void clear_screen() {
#ifdef _WIN32
        system("cls");
#else
        system("clear");
#endif
    }

}