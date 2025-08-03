#include <cs50.h>
#include <stdio.h>

int calculate_coin(int change, int coin_value);

int main(void)
{
    int change;
    do
    {
        change = get_int("Change owed: ");
    }
    while (change < 1);

    int quarters = calculate_coin(change, 25);
    change -= quarters * 25;

    int dimes = calculate_coin(change, 10);
    change -= dimes * 10;

    int nickels = calculate_coin(change, 5);
    change -= nickels * 5;

    int pennies = calculate_coin(change, 1);
    change -= pennies * 1;

    int least_coins = quarters + dimes + nickels + pennies;
    printf("%i\n", least_coins);
}

int calculate_coin(int change, int coin_value)
{
    int remaining_change = change;
    int coin_count = 0;

    while (remaining_change >= coin_value)
    {
        coin_count++;
        remaining_change -= coin_value;
    }

    return coin_count;
}
