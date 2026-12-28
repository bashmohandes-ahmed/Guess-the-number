# Guess the Number (C)

A number-guessing game: the program picks a secret number between 1 and 100 and gives too-high / too-low feedback until you find it, then reports your attempts.

## Build & run

```bash
gcc main.c -o guess-the-number
./guess-the-number
```

## Example

```text
Welcome to the Number Guessing Game!
Guess a number between 1 and 100

Enter your guess: 50
Too low!

Enter your guess: 75
Too high!

Enter your guess: 63
Congratulations! You guessed the number in 3 attempts.
```


## Testing

```bash
sh tests/run_tests.sh
```

The script compiles with `-Wall -Wextra -Werror`, checks the example above,
and verifies that invalid input is rejected instead of being processed.

## Author

Ahmed Farag — https://github.com/bashmohandes-ahmed

## License

MIT
