# focus-timer-cli

Minimal Pomodoro-style CLI timer in plain C with no external dependencies.

## Build

```bash
gcc -O2 -Wall -Wextra -o focus main.c
```

## Usage

```bash
./focus <work_minutes> <break_minutes>
```

For example, `./focus 25 5` runs a 25-minute work countdown followed by a 5-minute break, printing the remaining time in place and ringing the terminal bell when each phase finishes.
