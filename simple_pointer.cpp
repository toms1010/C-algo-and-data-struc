#include <iostream>
using namespace std;

int main() {
    int sensorValue = 75;
    int* sensorPtr = &sensorValue;

    cout << "Sensor Value: " << sensorValue << "°C" << endl;
    cout << "Memory Address of Sensor: " << sensorPtr << endl;
    cout << "Accessed via Pointer: " << *sensorPtr << "°C" << endl;

    *sensorPtr = 80;

    cout << "Updated Sensor Value: " << sensorValue << "°C" << endl;

    return 0;
}