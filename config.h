#ifndef CONFIG_H
#define CONFIG_H

// String used to delimit block outputs in the status.
#define DELIMITER "  "

// Maximum number of Unicode characters that a block can output.
#define MAX_BLOCK_OUTPUT_LENGTH 1024

// Maximum number of bytes a block icon (including status2d markup and NUL).
#define MAX_ICON_LENGTH 64

// Control whether blocks are clickable.
#define CLICKABLE_BLOCKS 0

// Control whether a leading delimiter should be prepended to the status.
#define LEADING_DELIMITER 0

// Control whether a trailing delimiter should be appended to the status.
#define TRAILING_DELIMITER 0

// Define blocks for the status feed as X(icon, cmd, interval, signal).
// Blocks whose scripts emit their own level-dependent icon only set color here.
#define BLOCKS(X)                                 \
    X("^c#8be9fd^", "sb-wifi", 1, 1)              \
    X("^c#ff79c6^ ", "sb-cpu", 1, 7)             \
    X("^c#7aa2f7^󰍛 ", "sb-mem", 1, 8)             \
    X("^c#f1fa8c^", "sb-brightness", 0, 2)        \
    X("^c#50fa7b^", "sb-volume", 0, 3)            \
    X("^c#ffb86c^", "sb-battery", 1, 4)           \
    X("^c#bd93f9^󰌌 ", "sb-keyboard", 1, 9)        \
    X("^c#8be9fd^ ", "sb-date", 60, 6)           \
    X("^c#bd93f9^ ", "sb-clock", 1, 5)
#endif  // CONFIG_H
