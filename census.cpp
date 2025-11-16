#include <iostream>
using namespace std;

struct census {
    char city[50];
    long population;
    float literacy;
};

int main() {
    struct census c[5];
    int i, j;
    struct census temp;

    cout << "Enter details for five cities:\n";
    for(i = 0; i < 5; i++) {
        cout << "\nCity " << i + 1 << ":\n";
        cout << "Enter city name: ";
        cin >> c[i].city;
        cout << "Enter population: ";
        cin >> c[i].population;
        cout << "Enter literacy level: ";
        cin >> c[i].literacy;
    }

    for(i = 0; i < 5; i++) {
        for(j = i + 1; j < 5; j++) {
            int k = 0;
            while(c[i].city[k] != '\0' && c[j].city[k] != '\0' && c[i].city[k] == c[j].city[k]) {
                k++;
            }
            if(c[i].city[k] > c[j].city[k]) {
                temp = c[i];
                c[i] = c[j];
                c[j] = temp;
            }
        }
    }

    cout << "\nCity details in alphabetical order:\n";
    for(i = 0; i < 5; i++) {
        cout << "\nCity: " << c[i].city << "\n";
        cout << "Population: " << c[i].population << "\n";
        cout << "Literacy Level: " << c[i].literacy << "%\n";
    }

    return 0;
}
