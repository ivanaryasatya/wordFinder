# Word Finder

A simple yet powerful command-line utility written in C++ to search for a specific word or phrase within files in a given directory and its subdirectories.

## Features

-   **Recursive Search**: Scans the specified directory and all its subdirectories.
-   **Keyword Highlighting**: Finds and displays the exact lines containing the keyword.
-   **Detailed Output**: Shows the full path of the file, the line number, and the content of the line where the keyword was found.
-   **Interactive**: Prompts the user for the folder path and the keyword to search for.
-   **Cross-Platform**: Built using the standard C++ library, including `<filesystem>` for broad compatibility (requires C++17).

## Requirements

-   A C++ compiler with C++17 support (e.g., GCC 8 or later, Clang 6 or later, MSVC 2017 or later).

## How to Compile

You can compile the `wordFinder.cpp` file using a C++17 compatible compiler.

### Using g++ (on Linux/macOS/Windows with MinGW)

Open your terminal or command prompt and run the following command:

```sh
g++ -std=c++17 wordFinder.cpp -o wordFinder
```

### Using MSVC (on Windows with Visual Studio)

1.  Open a Developer Command Prompt for Visual Studio.
2.  Navigate to the directory containing `wordFinder.cpp`.
3.  Compile the code using the following command:

```sh
cl /std:c++17 /EHsc wordFinder.cpp
```

This will create an executable file named `wordFinder` (or `wordFinder.exe` on Windows).

## How to Use

1.  Run the compiled executable from your terminal.

    ```sh
    ./wordFinder
    ```

2.  When prompted, enter the full path to the folder you want to scan.
3.  Next, enter the word or phrase you want to search for.
4.  The program will then scan the directory and print all occurrences.
5.  To quit the program, simply type `exit` when asked for the folder path.

### Example

```
Enter Folder Path (or type 'exit' to quit): C:\Users\YourUser\Documents
Enter Word to Search: important_note
Starting scan in: C:\Users\YourUser\Documents...
Searching for: "important_note"
--------------------------------------------------

[FOUND] File: C:\Users\YourUser\Documents\project_alpha\main.txt
  -> Line 42: This is an important_note for the team.

--------------------------------------------------
Scan completed.

==================================================

Enter Folder Path (or type 'exit' to quit): exit
Exiting program.
```