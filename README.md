# Resistor Combination Calculator

Calculate equivalent resistance of two ideal resistors in series and in parallel. Enter two positive resistances in ohms, each no greater than one billion. Series adds them; parallel is their product divided by their sum.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic resistors.c -o resistors
printf '%s\n' '100 300' | ./resistors
```

Expected result:

```text
Series: 400.000 ohms
Parallel: 75.000 ohms
```
