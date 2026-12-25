#ifndef CONFIG_H
#define CONFIG_H

// String used to delimit block outputs in the status.
#define DELIMITER "  "

// Maximum number of Unicode characters that a block can output.
#define MAX_BLOCK_OUTPUT_LENGTH 1024

// Control whether blocks are clickable.
#define CLICKABLE_BLOCKS 1

// Control whether a leading delimiter should be prepended to the status.
#define LEADING_DELIMITER 1

// Control whether a trailing delimiter should be appended to the status.
#define TRAILING_DELIMITER 1

// Define blocks for the status feed as X(icon, cmd, interval, signal).
#if HOSTNAME == LAPTOP

#define BLOCKS(X)                                  \
	  X("",  "dwmblocks-block-nettraf",     1,   1)  \
	  X("",  "dwmblocks-block-memory",     10,   2)  \
	  X("",  "dwmblocks-block-cputemp",    10,   3)  \
	  X("",  "dwmblocks-block-cpubars",     1,   4)  \
	  X("",  "dwmblocks-block-volume",      0,   6)  \
	  X("",  "dwmblocks-block-date",        1,   7)  \
	  X("",  "dwmblocks-block-clock",       1,   8)  \
	/* TODO: add battery block for laptop */         \
	/*X("",  "dwmblocks-block-battery",    10,   9)*/\
	  X("",  "dwmblocks-block-screenlock",  0,  10)

#else

#define BLOCKS(X)                                        \
	X("",  "dwmblocks-block-nettraf",     1,   1)\
	X("",  "dwmblocks-block-memory",     10,   2)\
	X("",  "dwmblocks-block-cputemp",    10,   3)\
	X("",  "dwmblocks-block-cpubars",     1,   4)\
	X("",  "dwmblocks-block-volume",      0,   6)\
	X("",  "dwmblocks-block-date",        1,   7)\
	X("",  "dwmblocks-block-clock",       1,   8)\
	X("",  "dwmblocks-block-screenlock",  0,  10)

#endif // HOSTNAME == LAPTOP

#endif  // CONFIG_H
