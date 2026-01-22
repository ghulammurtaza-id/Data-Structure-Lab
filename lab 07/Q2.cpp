#include <iostream>
#include <string>

using namespace std;

class Review {
private:
    int Rating;
    string Text;

public:
    Review(int r = 0, string t = "") : Rating(r), Text(t) {}
    
    int GetRating() const { return Rating; }
    string GetText() const { return Text; }
    
    void SetRating(int r) { Rating = r; }
    void SetText(string t) { Text = t; }
    
    bool ShouldComeBefore(const Review& other) const {
        if (Rating > other.Rating) return true;
        if (Rating < other.Rating) return false;
        return Text < other.Text;
    }
    
    void Display() const {
        cout << "Rating: " << Rating << ", Review: \"" << Text << "\"";
    }
};

void Merge(Review Array[], int Left, int Mid, int Right) {
    int n1 = Mid - Left + 1;
    int n2 = Right - Mid;
    
    Review* LeftArray = new Review[n1];
    Review* RightArray = new Review[n2];
    
    for (int i = 0; i < n1; i++)
        LeftArray[i] = Array[Left + i];
    for (int j = 0; j < n2; j++)
        RightArray[j] = Array[Mid + 1 + j];
    
    int i = 0, j = 0, k = Left;
    while (i < n1 && j < n2) {
        if (LeftArray[i].ShouldComeBefore(RightArray[j])) {
            Array[k] = LeftArray[i];
            i++;
        } else {
            Array[k] = RightArray[j];
            j++;
        }
        k++;
    }
    
    while (i < n1) {
        Array[k] = LeftArray[i];
        i++;
        k++;
    }
    
    while (j < n2) {
        Array[k] = RightArray[j];
        j++;
        k++;
    }
    
    delete[] LeftArray;
    delete[] RightArray;
}

void MergeSort(Review Array[], int Left, int Right) {
    if (Left >= Right) return;
    int Mid = Left + (Right - Left) / 2;
    MergeSort(Array, Left, Mid);
    MergeSort(Array, Mid + 1, Right);
    Merge(Array, Left, Mid, Right);
}

void PrintReviews(Review Array[], int size) {
    for (int i = 0; i < size; i++) {
        Array[i].Display();
        cout << endl;
    }
}

int main() {
    const int SIZE = 8;
    Review reviews[SIZE];
    
    reviews[0] = Review(4, "Good service");
    reviews[1] = Review(2, "Could be better");
    reviews[2] = Review(5, "Outstanding experience");
    reviews[3] = Review(1, "Very disappointing");
    reviews[4] = Review(3, "Average experience");
    reviews[5] = Review(4, "Nice product");
    reviews[6] = Review(5, "Highly recommend");
    reviews[7] = Review(3, "Satisfactory");
    
    cout << "Original reviews:" << endl;
    PrintReviews(reviews, SIZE);
    
    MergeSort(reviews, 0, SIZE - 1);
    
    cout << "\nSorted reviews (by descending Rating, then alphabetically):" << endl;
    PrintReviews(reviews, SIZE);
    
    return 0;
}
