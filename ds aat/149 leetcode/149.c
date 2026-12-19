int maxPoints(int** points, int pointsSize, int* pointsColSize) {
    if (pointsSize <= 2)
        return pointsSize;

    int max = 0;

    for (int i = 0; i < pointsSize; i++) {
        int same = 1, vertical = 0;
        int slope[pointsSize][2];
        int count = 0;

        for (int j = i + 1; j < pointsSize; j++) {
            int dx = points[j][0] - points[i][0];
            int dy = points[j][1] - points[i][1];

            if (dx == 0 && dy == 0) {
                same++;
                continue;
            }

            if (dx == 0) {
                vertical++;
                continue;
            }

            int a = dy, b = dx;
            int x = abs(a), y = abs(b);

            while (y != 0) {
                int t = x % y;
                x = y;
                y = t;
            }

            a /= x;
            b /= x;

            if (b < 0) {
                a = -a;
                b = -b;
            }

            int found = 0;

            for (int k = 0; k < count; k++) {
                if (slope[k][0] == a && slope[k][1] == b) {
                    slope[k][0] = a;
                    found = 1;
                    break;
                }
            }

            if (!found) {
                slope[count][0] = a;
                slope[count][1] = b;
                count++;
            }
        }

        int local = vertical;

        for (int k = 0; k < count; k++) {
            int c = 0;

            for (int j = i + 1; j < pointsSize; j++) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];

                if (dx != 0 && dy * slope[k][1] == dx * slope[k][0])
                    c++;
            }

            if (c > local)
                local = c;
        }

        if (vertical > local)
            local = vertical;

        if (local + same > max)
            max = local + same;
    }

    return max;
}
