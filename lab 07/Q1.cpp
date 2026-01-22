#include <iostream>
#include <string>

using namespace std;

class Destination {
private:
    string Name;
    int ETA;

public:
    Destination(string n = "", int e = 0) : Name(n), ETA(e) {}
    
    string GetName() const { return Name; }
    int GetETA() const { return ETA; }
    
    void SetName(string n) { Name = n; }
    void SetETA(int e) { ETA = e; }
    
    bool ShouldComeBefore(const Destination& other) const {
        if (ETA < other.ETA) return true;
        if (ETA == other.ETA && Name < other.Name) return true;
        return false;
    }
    
    void Display() const {
        cout << "Destination: " << Name << ", ETA: " << ETA << " minutes";
    }
};

void Swap(Destination* a, Destination* b) {
    Destination temp = *a;
    *a = *b;
    *b = temp;
}

int Partition(Destination Array[], int Low, int High) {
    Destination pivot = Array[High];
    int i = Low - 1;
    
    for (int j = Low; j < High; j++) {
        if (Array[j].ShouldComeBefore(pivot)) {
            i++;
            Swap(&Array[i], &Array[j]);
        }
    }
    Swap(&Array[i + 1], &Array[High]);
    return i + 1;
}

void quickSort(Destination Array[], int Low, int High) {
    if (Low < High) {
        int pivotIndex = Partition(Array, Low, High);
        quickSort(Array, Low, pivotIndex - 1);
        quickSort(Array, pivotIndex + 1, High);
    }
}

void printDestinations(Destination Array[], int size) {
    for (int i = 0; i < size; i++) {
        Array[i].Display();
        cout << endl;
    }
}

int main() {
    const int SIZE = 6;
    Destination destinations[SIZE];
    
    destinations[0] = Destination("Mall X", 75);
    destinations[1] = Destination("Client Y", 30);
    destinations[2] = Destination("Depot Z", 60);
    destinations[3] = Destination("Client W", 30);
    destinations[4] = Destination("Mall Y", 90);
    destinations[5] = Destination("Client V", 60);
    
    cout << "Original destinations:" << endl;
    printDestinations(destinations, SIZE);

    quickSort(destinations, 0, SIZE - 1);
    
    cout << "\nSorted destinations (by ETA, then alphabetically):" << endl;
    printDestinations(destinations, SIZE);
    return 0;
}
