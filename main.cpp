#include <iostream>
#include "Model.h"
#include "View.h"
#include "Controller.h"
using namespace std;
int main() {
    Library library;
    LibraryView view;
    LibraryController controller(library, view);
    controller.run();
    return 0;
}
