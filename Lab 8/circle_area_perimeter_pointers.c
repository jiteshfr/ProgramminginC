#include <stdio.h>

void area_peri(float r, float *a, float *p);

int main(void) {
    float radius, area, perimeter;

    scanf("%f", &radius);

    area_peri(radius, &area, &perimeter);

    printf("%.2f\n", area);
    printf("%.2f\n", perimeter);

    return 0;
}

void area_peri(float r, float *a, float *p) {
    *a = 3.14f * r * r;
    *p = 2.0f * 3.14f * r;
}
