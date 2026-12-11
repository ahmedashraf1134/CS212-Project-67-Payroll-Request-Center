# Stack Test Cases

| ID | Type | Test Input | Expected Result | Actual Result | Outcome |
| :--- | :--- | :--- | :--- | :--- | :---: |
| TC1 | Normal | Run the program | Show menu options 1 to 7 and 0 to exit | Menu displayed with all options | Pass |
| TC2 | Edge | Choice 1 on empty stack | Show empty stack message | Printed Stack is Empty! | Pass |
| TC3 | Normal | Choice 2 with ID 101, old salary 5000, new salary 6000, then ID 102, old salary 6000, new salary 7000 | Add two salary adjustments | Adjustments added successfully and Stack Size: 2 | Pass |
| TC4 | Exception | Choice 2 with ID 103, old salary 5000 and new salary -500 | Reject negative salary | Printed Invalid Salary! | Pass |
| TC5 | Normal | Choice 3 | Display all adjustments in LIFO order | Displayed 102 (6000 -> 7000), then 101 (5000 -> 6000), Stack Size: 2 | Pass |
| TC6 | Normal | Choice 4 | Show top adjustment without removing it | Top: ID 102, Old Salary: 6000, New Salary: 7000 | Pass |
| TC7 | Normal | Choice 5 | Remove last adjustment (LIFO) | Removed ID 102, Old Salary: 6000, New Salary: 7000, Stack Size: 1 | Pass |
| TC8 | Edge | Choice 6 | Clear all adjustments and make stack empty | Stack Cleared Successfully! Stack Size: 0, Empty: Yes | Pass |
