#include <iostream>
using namespace std;

int main() {
    int n;
    float arr[100], sum = 0, mean, variance = 0, sd;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Invalid number of elements";
        return 1;
    }

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    mean = sum / n;

    for (int i = 0; i < n; i++) {
        float diff = arr[i] - mean;
        variance += diff * diff;
    }

    variance = variance / n;

    // Calculate square root without math header
    sd = variance;
    if (sd > 0) {
        float temp;
        do {
            temp = sd;
            sd = (temp + variance / temp) / 2;
        } while ((temp - sd > 0.00001f) ||
                 (sd - temp > 0.00001f));
    }

    cout << "Mean = " << mean << endl;
    cout << "Standard Deviation = " << sd << endl;

    return 0;
}