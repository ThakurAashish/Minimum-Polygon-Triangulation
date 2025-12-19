#include <bits/stdc++.h>
#define MAX 1000000.0
using namespace std;

// 2D structure plane
struct point
{
    int x, y;
};

// Utility function to find mini. of two value
double min(double x, double y)
{
    return (x <= y) ? x : y;
}
// A utility function to find distance two point in plane
double dist(point p1, point p2)
{
    return sqrt((p1.x - p2.x) * (p1.x - p2.x) +
                (p1.y - p2.y) * (p1.y - p2.y));
}
// Utility to find mini. cost of polygon tri. The cost is considered
// as perimeter(sum of lengths of all edges) of Tri.
double cost(point points[], int i, int j, int k)
{
    point p1 = points[i], p2 = points[j], p3 = points[k];
    return dist(p1, p2) + dist(p2, p3) + dist(p3, p1);
}

// recursive fun. to find mini. cost of polygon tri. the polygin is repressented by points[i...j].
double mTC(point points[], int i, int j)
{
    // there must be at least three points b/w i and j (including i and j)
    if (j < i + 2)
        return 0;

    // initialize result as infinite
    double res = MAX;

    // find mini tri. by cinsidering all
    for (int k = i + 1; k < j; k++)
        res = min(res, (mTC(points, i, k) + mTC(points, k, j) +
                        cost(points, i, k, j)));

    return res;
}

int main()
{
    point points[] = {{0, 0}, {1, 0}, {1, 2}, {0, 2}};
    int n = sizeof(points) / sizeof(points[0]);
    cout << mTC(points, 0, n - 1);
    return 0;
}