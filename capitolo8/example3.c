// Fig. 8.2: fig08_02.c
// Uso delle funzioni isdigit, isalpha, isalnum e isxdigit
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const char *string = "51.2% are admitted";
    const char *string2 = "-1234567abc";
    char *stringPtr;
    char *remainderPtr;
    
    double d = strtod(string, &stringPtr);
    long x = strtol(string2, &remainderPtr, 10
    );
    
    printf("The string \"%s\" is converted to the\n", string);
    printf("double value %.2f and the string \"%s\"\n", d, stringPtr);
    printf("\n");
    printf("%s\"%s\"\n%s%ld\n%s\"%s\"\n%s%ld\n", "The original string is ",
           string2, "The converted value is ", x,
           "The remainder of the original string is ", remainderPtr,
           "The converted value plus 567 is ", x + 567);

    
    return 0;
}
