#include <iostream>
#include "OnlineCourse.h"
#include "OfflineCourse.h"
using namespace std;

int main() {

    OnlineCourse online(6, 5);
    OfflineCourse offline(3, 4);

    cout << "Online Course Duration (hours): "
        << online.duration() << endl;

    cout << "Offline Course Duration (hours): "
        << offline.duration() << endl;

    return 0;
}