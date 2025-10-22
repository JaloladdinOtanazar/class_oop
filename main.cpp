#include <iostream>
using namespace std;
class Distance{
    int meters;
    double centimeters;
public:
    Distance() {
        meters = 0;
        centimeters = 0;
    }
    Distance(int m, double cm) {
        meters = m;
        centimeters = cm;
    }
    void normalize() {
        if (centimeters >= 100) {
            meters += 1;
            centimeters -= 100;
        }

    }
    void get_data() {
        cout << "enter meters:" << endl;
        cin >> meters;
        cout << " enter sentimeters:"<< endl;
        cin >> centimeters;
    }
    void show_data() const {
        cout << "meters: " << meters << endl;
        cout << "centimeters: " << centimeters << endl;
    }
    Distance operator++() {
        centimeters += 1;
        normalize();
        return *this;
    }
    Distance operator++(int) {
        Distance temp = *this;
        centimeters += 1;
        normalize();
        return temp;
    }
    Distance operator+(Distance d){
        Distance temp;
        temp.meters = meters + d.meters;
        temp.centimeters = centimeters + d.centimeters;
        temp.normalize();
        return temp;
    }
    Distance operator-(Distance d){
        Distance temp;
        temp.meters = meters - d.meters;
        temp.centimeters = centimeters - d.centimeters;
        temp.normalize();
        return temp;
    }
    Distance operator*(Distance d) {
        double c1 = meters*100 +centimeters;
        double c2 = d.meters*100 +d.centimeters;
        double result = c1+c2;
        Distance temp;
        temp.meters = result /10000;
        temp.centimeters = result/100 - temp.meters*100;
        temp.normalize();
        return temp;
    }
    bool operator==(Distance d) {
        Distance temp1 = *this;
        Distance temp2 = d;
        temp1.normalize();
        temp2.normalize();
        return (temp1.meters == temp2.meters && temp1.centimeters == temp2.centimeters);
    }
    // Overload += operator
    Distance& operator+=(const Distance& d) {
        meters += d.meters;
        centimeters += d.centimeters;
        normalize();
        return *this;
    }

    // Overload -= operator
    Distance& operator-=(const Distance& d) {
        meters -= d.meters;
        centimeters -= d.centimeters;
        normalize();
        return *this;
    }
    Distance operator*=(Distance d) {
        double c1 = meters*100 +centimeters;
        double c2 = d.meters*100 +d.centimeters;
        double result = c1+c2;
        meters = result /10000;
        centimeters = result/100 - meters*100;
        normalize();
        return *this;
    }
};
int main() {
    cout << "\n=== Testing + operator ===" << endl;
    Distance d6(2, 50.5);
    Distance d7(3, 75.8);
    cout << "Distance 6: ";
    d6.show_data();
    cout << "Distance 7: ";
    d7.show_data();
    Distance d8 = d6 + d7;
    cout << "Sum: ";
    d8.show_data();
    cout << "\n=== Testing * operator ===" << endl;
    Distance d12(1, 50.0);
    Distance d13(2, 0.0);
    cout << "Distance 12: ";
    d12.show_data();
    cout << "Distance 13: ";
    d13.show_data();
    Distance d14 = d12 * d13;
    cout << "Product: ";
    d14.show_data();
    cout << "\n=== Testing == operator ===" << endl;
    Distance d15(3, 50.0);
    Distance d16(3, 50.0);
    Distance d17(2, 150.0);  // Same as 3m 50cm after normalize
    Distance d18(4, 0.0);
    cout << "Distance 15: ";
    d15.show_data();
    cout << "Distance 16: ";
    d16.show_data();
    cout << "d15 == d16? " << (d15 == d16 ? "YES" : "NO") << endl;
    cout << "\nDistance 17 (before normalize): ";
    d17.show_data();
    d17.normalize();
    cout << "Distance 17 (after normalize): ";
    d17.show_data();
    cout << "d15 == d17? " << (d15 == d17 ? "YES" : "NO") << endl;
    cout << "\nDistance 18: ";
    d18.show_data();
    cout << "d15 == d18? " << (d15 == d18 ? "YES" : "NO") << endl;
    cout << "\n=== Testing += operator ===" << endl;
    Distance d19(2, 50.0);
    Distance d20(1, 75.0);
    cout << "Distance 19: ";
    d19.show_data();
    cout << "Distance 20: ";
    d20.show_data();
    d19 += d20;
    cout << "After d19 += d20: ";
    d19.show_data();

    cout << "\n=== Testing -= operator ===" << endl;
    Distance d21(5, 25.0);
    Distance d22(2, 50.0);
    cout << "Distance 21: ";
    d21.show_data();
    cout << "Distance 22: ";
    d22.show_data();
    d21 -= d22;
    cout << "After d21 -= d22: ";
    d21.show_data();
}
