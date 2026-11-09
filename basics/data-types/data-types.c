#include <stdio.h>

int main(void) {

    // ---------------------------------
    // INTEGER TYPES
    // ---------------------------------

    char character = 'A';

    short int short_number = 100;
    int integer_number = 25000;
    long int long_number = 1000000L;
    long long int very_large_number = 9000000000LL;

    unsigned int positive_number = 500;

    // ---------------------------------
    // FLOATING-POINT TYPES
    // ---------------------------------

    float float_number = 24.5f;
    double double_number = 24.23;
    long double long_double_number = 12345.6789L;

    // ---------------------------------
    // DISPLAY VALUES
    // ---------------------------------

    printf("\n========== DATA TYPE VALUES ==========\n");

    printf("Character: %c\n", character);

    printf("Short: %hd\n", short_number);
    printf("Integer: %d\n", integer_number);
    printf("Long: %ld\n", long_number);
    printf("Long Long: %lld\n", very_large_number);

    printf("Unsigned Integer: %u\n", positive_number);

    printf("Float: %f\n", float_number);
    printf("Double: %f\n", double_number);
    printf("Long Double: %Lf\n", long_double_number);

    // ---------------------------------
    // MEMORY SIZE
    // ---------------------------------

    printf("\n========== MEMORY SIZE ==========\n");

    printf("char: %zu bytes\n", sizeof(character));
    printf("short int: %zu bytes\n", sizeof(short_number));
    printf("int: %zu bytes\n", sizeof(integer_number));
    printf("long int: %zu bytes\n", sizeof(long_number));
    printf("long long: %zu bytes\n", sizeof(very_large_number));

    printf("float: %zu bytes\n", sizeof(float_number));
    printf("double: %zu bytes\n", sizeof(double_number));
    printf("long double: %zu bytes\n", sizeof(long_double_number));

    // ---------------------------------
    // ARITHMETIC WITH DIFFERENT TYPES
    // ---------------------------------

    printf("\n========== TYPE CONVERSION ==========\n");

    int a = 25;
    float b = 24.5f;
    double c = 24.23;

    double sum = a + b + c;

    printf("a = %d\n", a);
    printf("b = %f\n", b);
    printf("c = %f\n", c);

    printf("Sum = %.2f\n", sum);

    // ---------------------------------
    // TYPE CASTING
    // ---------------------------------

    printf("\n========== TYPE CASTING ==========\n");

    int x = 10;
    int y = 3;

    float normal_division = x / y;
    float type_casting = (float)x / y;

    printf("Normal division: %f\n", normal_division);
    printf("After casting: %f\n", type_casting);

    return 0;
}
