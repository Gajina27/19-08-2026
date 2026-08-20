#include <stdio.h>

int main()
{
    char ch;
    int n;

    scanf("%c", &ch);
    scanf("%d", &n);

    printf("Welcome to CCD!\n");

    if(ch == 'c')
    {
        if(n == 1) printf("Enjoy your Espresso Coffee!");
        else if(n == 2) printf("Enjoy your Cappuccino Coffee!");
        else if(n == 3) printf("Enjoy your Latte Coffee!");
    }

    else if(ch == 't')
    {
        if(n == 1) printf("Enjoy your Plain Tea!");
        else if(n == 2) printf("Enjoy your Assam Tea!");
        else if(n == 3) printf("Enjoy your Ginger Tea!");
        else if(n == 4) printf("Enjoy your Cardamom Tea!");
        else if(n == 5) printf("Enjoy your Masala Tea!");
        else if(n == 6) printf("Enjoy your Lemon Tea!");
        else if(n == 7) printf("Enjoy your Green Tea!");
        else if(n == 8) printf("Enjoy your Organic Darjeeling Tea!");
    }

    else if(ch == 's')
    {
        if(n == 1) printf("Enjoy your Hot and Sour Soup!");
        else if(n == 2) printf("Enjoy your Veg Corn Soup!");
        else if(n == 3) printf("Enjoy your Tomato Soup!");
        else if(n == 4) printf("Enjoy your Spicy Tomato Soup!");
    }

    else if(ch == 'b')
    {
        if(n == 1) printf("Enjoy your Hot Chocolate Drink!");
        else if(n == 2) printf("Enjoy your Badam Drink!");
        else if(n == 3) printf("Enjoy your Badam-Pista Drink!");
    }

    return 0;
}
