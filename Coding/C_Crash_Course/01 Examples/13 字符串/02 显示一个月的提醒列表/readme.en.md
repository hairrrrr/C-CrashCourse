# Sort reminders by day

[简体中文](./readme.md)

This program will display a list of daily reminders for each month. Users need to enter a series of reminders, with each reminder having a prefix to indicate which day of the month it corresponds to. When the user enters 0 instead of a valid date, the program will display the entire list of reminders (sorted by date). Here's an example of the conversation:

```c
Enter day and reminder: 24 Suan's birstday
Enter day and reminder: 5 6:00 - Dinner with Marge
Enter day and reminder: 7 10:30 - Movie - "Chinatown"
Enter day and reminder: 0
Day Reminder:
 5 6:00 - Dinner with Marge
 7 10:30 - Movie - "Chinatown"
24 Suan's birstday
```

- The readLine function we wrote is used to read input.
- The reminders are stored in a two-dimensional array, where each row of the array is considered as a string. Both the date and the reminder message should be included in the array.
- We use integer types to input the date, and then convert it into a string and place it in a two-dimensional array.
- After reading in a new date and prompt message each time, we compare the current date converted into a string with the part of the two-dimensional array that indicates the date at the front of each row. If the current date string is shorter than that of the current row in the two-dimensional array, it means the current date is earlier, and it should be inserted one row before the current row of the array. We can move the two-dimensional array one row backward for each row from the current row to the last row where the prompt is stored, so that the current date and prompt can be inserted into the current row of the two-dimensional array.
- Printing a two-dimensional array.

## Source files

- [remind.c](./remind.c)
