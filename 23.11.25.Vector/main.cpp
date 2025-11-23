#include <iostream>
#include <vector>
#include <random>
#include <ctime>
using namespace std;

struct Point {
    int x;
    int y;
    Point(int x = 0, int y = 0) : x(x), y(y) {}
    friend ostream& operator<<(ostream& out, const Point& p) {
        out << "(" << p.x << ", " << p.y << ")";
        return out;
    }
};

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(-100, 100);

    vector<Point> points;

    for (int i = 0; i < 10; ++i) {
        points.emplace_back(dist(gen), dist(gen));
    }

    cout << "Generated points:\n";
    for (size_t i = 0; i < points.size(); ++i) {
        cout << points[i] << "\t";
        if ((i + 1) % 4 == 0) cout << "\n";
    }
    cout << "\n\n";

    cout << "First point: " << points[0] << endl;
    cout << "Second point (using at()): " << points.at(1) << endl;
    cout << "Total number of points: " << points.size() << endl;
}