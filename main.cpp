#include "ContactModel.h"
#include "ContactView.h"
#include "ContactController.h"

int main() {
    ContactModel model;
    ContactView view;
    ContactController controller(model, view);
    controller.run();
    return 0;
}
