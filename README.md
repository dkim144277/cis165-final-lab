# cis165-final-lab
## how to run
To run `sort_students.cpp`, download all of the .txt and .cpp files from the repository to your computer. Then, using onlinegdb.com, click on the "Upload File" at the top left of the programming window, and upload one of the files you downloaded. Repeat for all remaining .txt and .cpp files. Set the language using the dropdown to C++ 17. Switch to the `sort_students.cpp` tab. Press F9 on your keyboard or "Run" at the top of the screen.
## plans for code
1. Store each line of student.txt into an array
2. Sort each element by alphabetical order
3. Store them back into a new text file called sorted_student.txt
## tests for code
| Test Case | Expected Result | Actual Result |
|---|---|---|
| Assigned five records | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7. | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 |
| Records already sorted | Same five records and pairings remain in the same order. | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 |
| Records in reverse alphabetical order | Records are sorted into ascending alphabetical order with IDs and GPAs preserved. | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 |
| Dylan 1000 3.0; Aaron 1001 0.2; Hakim 1002 0.1; Benjamin 1003 3.8; Gohyun 1004 4.0 | Five fictional records are sorted alphabetically with their correct IDs and GPAs. | Aaron 1001 0.2; Benjamin 1003 3.8; Dylan 1000 3.0; Gohyun 1004 4.0; Hakim 1002 0.1 |
| Missing or renamed `student.txt` | Program displays a clear file-opening error and stops without claiming success. | `Error: Couldn't open file for reading` |
| Final run with assigned `student.txt` restored | `sorted_student.txt` contains the assigned records in alphabetical order with aligned columns. | Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7 |
## code explanations
* How do you read the three fields, and how do you keep each record together during sorting?
> I use a for loop to iterate through student.txt. I create 3 arrays to store the name, id, and gpa and iterate through all three at the same time so that they stay together at all times
* Name the sorting algorithm you used and trace one pass or insertion with the assigned records.
> I used bubble sort. The for loop first checks if studentNames[0] is greater than studentNames[1]. studentNames[0] is currently "Alex", and studentNames[1] is currently "Maria". Since the check is true, we store "Alex" into a temporary value, change studentNames[0] to "Maria", and then change studentNames[1] to "Alex" using the temporary value. Basically we swap the elements.
* How do you ensure an already sorted file and a reverse-ordered file both work?
> The bubble sort algorithm handles both on its own. The bubble sort checks if the next element in the array is greater than the next-next element in the array. If it's not, nothing happens and it moves on to the next element and repeats until everything doesn't need sorting. This is how it's able to handle elements that don't need to be sorted as well as reverse sorted arrays
* How do fstream, setw, your working directory, and the file-open checks affect the result? If you attempt the optional average, show its calculation.
> fstream is the main thing needed for the program to work because we need to read from and write to files. Setw is used for formatting the output, and the file opening and closing checks are used to make sure the program doesn't run without having a file to read from or write to
