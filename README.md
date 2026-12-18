# CS 210 Portfolio — Corner Grocer Item-Tracking Program

This repository contains my selected CS 210 artifact, the **Corner Grocer** C++ application, along with its input/backup files and project documentation.

## Project Reflection

### Summarize the project and what problem it was solving.
The Corner Grocer project is a C++ console program built to read a daily purchase log (`CS210_Project_Three_Input_File.txt`), tally item frequencies, automatically back up those counts to `frequency.dat`, and provide an interactive menu for single-item lookups, full frequency lists, and an asterisk histogram. It solves the problem of turning raw purchase records into clear demand summaries without manual counting.

### What did you do particularly well?
I organized the program into `GroceryTracker.h`, `GroceryTracker.cpp`, and `main.cpp`, encapsulated the `std::map` frequency data inside `GroceryTracker`, and added `std::cin` validation so invalid menu entries do not crash or loop endlessly. Generating `frequency.dat` at startup also makes the backup behavior easy to verify.

### Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?
I could add stricter stream-error handling for missing or unreadable files, normalize item lookups (such as case-insensitive matching), and separate console formatting even more cleanly from file/data logic. For larger datasets, adding histogram scaling or bounds would also keep output easier to read.

### Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?
Keeping multi-file declarations and definitions aligned in Visual Studio, confirming the working directory lined up with `CS210_Project_Three_Input_File.txt` and `frequency.dat`, and resetting `std::cin` cleanly across loops took the most care. Incremental testing and checking File Explorer resolved those issues, and I am keeping Visual Studio diagnostics, C++ reference docs, and AI/structured walkthroughs in my support network.

### What skills from this project will be particularly transferable to other projects or course work?
Class encapsulation, `std::map` aggregation, defensive input validation, file I/O, and technical documentation transfer directly to future CS courses, automation scripts, and software engineering work.

### How did you make this program maintainable, readable, and adaptable?
I included file header comments, kept public methods focused on clear responsibilities (`loadInputFile`, `writeBackupFile`, lookups, list output, and histogram output), and hid internal map state behind the class interface so future changes can be made locally.
