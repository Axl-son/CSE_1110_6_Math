#include <stdio.h>
#include <math.h>

int Algorithm; // global current algorithm;

void PowerCalc(); // calculates powers
void HypoCalc(); // calculates the longest side of a triangle
void AbsDeltaCalc(); // calculates the absolute delta
void SquareRoundCalc(); // multiple float point calculations
void RoundingCalc(); // rounds

void Restart(); // allows for repetition of the program

// - - - - - - - - - - - - - - -
int main()
{
    printf("- - - - - - - - - -");
    printf("\n Available Algorithms");
    printf("\n  [1] - Power Calculator");
    printf("\n  [2] - Hypotenuse Calculator");
    printf("\n  [3] - Absolute Delta Calculator");
    printf("\n  [4] - Square Rounding");
    printf("\n  [5] - Decimal Point Rounding");

    selector:
        printf("\n\n      Selected Algorithm:");scanf("%d", &Algorithm);

        switch (Algorithm) {
            case 1:
                PowerCalc(); break;
            case 2:
                HypoCalc(); break;
            case 3:
                AbsDeltaCalc(); break;
            case 4:
                SquareRoundCalc(); break;
            case 5:
                RoundingCalc(); break;
            default:
                printf("%d Is Not A Valid Algorthm, Select Another One", Algorithm);
                goto selector;

    }
}
// - - - - - - - - - - - - - - -
void PowerCalc()
{
    int base, exponent;

    printf("\n- - - - - - - - - -\n");
    printf("  Insert Desired Base:"); scanf("%d", &base);
    printf("  Insert Desired Exponent:"); scanf("%d", &exponent);

    double product = pow(base, exponent);
    printf("Your Product Is: %lf", product);

    Restart();
}

void HypoCalc()
{
    int a, b; // unsquared sides of the triangle

    printf("\n- - - - - - - - - -\n");
    printf("  Insert The Triangles [A] Length:"); scanf(" %d", &a);
    printf("  Insert The Triangles [B] Length:"); scanf(" %d", &b);

    double c = sqrt(a * a + b * b); // squares the two inputs, adds them, then square roots the result
    printf("The Hypotenuse is %lf", c);

    Restart();
}

void AbsDeltaCalc()
{
    int firNumber, secNumber;

    printf("\n- - - - - - - - - -\n");
    printf("  Insert Your First Number:"); scanf(" %d", &firNumber);
    printf("  Insert Your Second Number:"); scanf(" %d", &secNumber);

    int result = abs(firNumber - secNumber); // gets the difference then uses abs to get the positive value

    printf("  Your Absolute Difference Is: %d", result);

    Restart();
}

void SquareRoundCalc() {

    int Number;
    printf("\n- - - - - - - - - -\n");
    printf("  Insert Your Number To Square Root:"); scanf(" %d", &Number);


    double squaredNumber = sqrt(Number);
    int rounded = round(squaredNumber); // use Round to use regular rounding rules
    int ceiling = ceil(squaredNumber); // uses Ceil to round up
    int floored = floor(squaredNumber); // uses Floor to round down

    printf("  Your Square Root Is: %lf", squaredNumber);
    printf("\n  Your Rounded Square Root Is: %d", rounded);
    printf("\n  Your Rounded Up Square Root Is: %d", ceiling);
    printf("\n  Your Rounded Down Square Root Is: %d", floored);

    Restart();
}

void RoundingCalc()
{
    int Number;
    printf("\n- - - - - - - - - -\n");
    printf("  Insert Your Number To Square Root:"); scanf(" %d", &Number);

    float sqrtFloat = sqrt(Number);
    printf("  Your Rounded Square Root Is: %.3f", sqrtFloat);

    Restart();
}

void Restart()
{
    int selection;

    printf("\n\n- - - - - - - - - - - - -\n\n");
    printf("Select An Option");
    printf("\n [1] - Restart Program");
    printf("\n [2] - Quit Program");

    selector:
        printf("\n\n    Selected Option: "); scanf("%d", &selection);

    if (selection == 1) {
        main();
    }
    else if (selection == 2) {
        return;
    }
    else {
        printf("\n%d Is Not Valid, Select Another Option \n", selection);
        goto selector;
    }
}