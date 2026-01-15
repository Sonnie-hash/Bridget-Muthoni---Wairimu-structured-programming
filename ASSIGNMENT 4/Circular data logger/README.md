# Circular Data Logger

# How Tested:

- Insert at beginning, middle, and end
- Arrays of different sizes

# Objective:

Implement a circular buffer to store sensor readings. Overwrite oldest values when full.

# Functionality:

- Fixed-size buffer (BUFFER_SIZE)
- Insert values using circular indexing
- Print stored samples from oldest to newest

# Sample Input/Output:

BUFFER_SIZE = 5
Inputs: 10 12 14 15 13 18 20
Output:
Stored samples (oldest to newest): 14 15 13 18 20
s
