# Distance, Speed, Time & Fuel Mileage Calculator

A menu-driven C program.

## What the project does

| Option | Calculation | Formula |
|---|---|---|
| 1 | Distance | speed × time |
| 2 | Speed | distance / time |
| 3 | Time | distance / speed |
| 4 | Fuel mileage (km/l) | distance / fuel used |
| 4 | Trip fuel cost | fuel used × price per liter |

All inputs must be numbers greater than 0. Text, zero and negative values are rejected and asked for again.

## How to compile and run

Using GCC on Linux or macOS:

```
gcc -std=c99 -Wall -Wextra -o calculator main.c
./calculator
```

On Windows (MinGW):

```
gcc -std=c99 -Wall -Wextra -o calculator.exe main.c
calculator.exe
```

## Sample input and output

The menu is shown before every choice. It is shown only once here.

```
===== Distance, Speed, Time & Fuel Calculator =====
1. Calculate distance
2. Calculate speed
3. Calculate time
4. Calculate fuel mileage and trip cost
5. Exit
Enter your choice (1-5): 4
Enter distance (km): 300
Enter fuel used (liters): 20
Enter fuel price per liter: 105
Mileage = 15.00 km/l
Trip fuel cost = 2100.00
```

Invalid input example:

```
Enter your choice (1-5): 2
Enter distance (km): 100
Enter time (hours): 0
Value must be greater than 0.
Enter time (hours): abc
Invalid input. Please enter a number.
Enter time (hours): 2
Speed = 50.00 km/h
```
