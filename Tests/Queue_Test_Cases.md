# Queue Test Cases

| ID | Type | Test Input | Expected Result | Actual Result | Outcome |
| :--- | :--- | :--- | :--- | :--- | :---: |
| TC1 | Normal | Run the program | Show menu options 1 to 7 and 0 to exit | Menu displayed with all options | Pass |
| TC2 | Edge | Choice 1 on empty queue | Show empty queue message | Printed Queue is Empty! | Pass |
| TC3 | Normal | Choice 2 with ID 101 and salary 5000, then choice 2 with ID 102 and salary 6000 | Add two salary requests | Request Added Successfully! and Queue Size: 2 | Pass |
| TC4 | Exception | Choice 2 with ID 103 and salary -500 | Reject negative salary | Printed Invalid Salary! | Pass |
| TC5 | Normal | Choice 3 | Display all pending requests | ID: 101 Salary: 5000, ID: 102 Salary: 6000, Queue Size: 2 | Pass |
| TC6 | Normal | Choice 4 | Show front and rear requests | Front: ID: 101 Salary: 5000, Rear: ID: 102 Salary: 6000 | Pass |
| TC7 | Normal | Choice 5 | Remove first request (FIFO) | Removed ID: 101 Salary: 5000, Queue Size: 1 | Pass |
| TC8 | Edge | Choice 6 | Clear all remaining requests | Queue Cleared Successfully! Queue Size: 0, Empty: Yes | Pass |
