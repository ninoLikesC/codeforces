#include <bits/stdc++.h>
using namespace std;

const double PI = acos(-1.0);
const double EPS = 1e-4;

double dist(double x1, double y1, double x2, double y2) {
    return hypot(x1 - x2, y1 - y2);
}

bool isMultiple(double angle, double step) {
    double ratio = angle / step;

    return fabs(ratio - round(ratio)) < EPS;
}

void solve() {
    double x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    double a = dist(x1, y1, x2, y2);
    double b = dist(x2, y2, x3, y3);
    double c = dist(x3, y3, x1, y1);

    double S = 0.5 * fabs((x2 - x1) * (y3 - y1) - (x3 - x1) * (y2 - y1));

    double R = (a * b * c) / (4.0 * S);

    auto getAngle = [&](double side) {
        double val = 1.0 - (side * side) / (2.0 * R * R);

        val = clamp(val, -1.0, 1.0);

        return acos(val);
    };

    double ang[3] = { getAngle(a), getAngle(b), getAngle(c) };
    sort(ang, ang + 3);
    ang[2] = 2.0 * PI - ang[0] - ang[1];

    for (int n = 3; n <= 100; n++) {
        double step = 2.0 * PI / n;

        if (isMultiple(ang[0], step) && isMultiple(ang[1], step) && isMultiple(ang[2], step)) {
            double area = 0.5 * n * R * R * sin(step);

            cout << fixed << setprecision(8) << area << '\n';

            return;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}