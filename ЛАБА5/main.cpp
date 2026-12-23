#include <iostream>
#include <vector>
#include "enqueue.h"
using namespace std;

int main() {
    vector<int> queue = {10, 20, 30};

    enqueue(queue, 40);
    enqueue(queue, 50);

    cout << "Queue: ";

    for (int x : queue) {
        cout << x << " ";
    }

    return 0;
}