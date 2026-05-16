#  Personal Daily Planner
### Developed By Rahul Gupta

A console-based Personal Daily Planner developed in C that allows users to register, login securely, add daily plans, and check scheduled activities for specific dates using file handling.

---

#  Features

##  User Registration System
- New users can register with:
  - User ID
  - Password
  - Name
- User credentials are permanently stored using file handling.
- Separate record management using `user_record.txt`.

---

##  Secure Login System
- User authentication using:
  - User ID
  - Password
  - Name verification
- Prevents unauthorized access.
- Invalid login attempts are detected and handled safely.

---

##  Add Daily Plans
Users can:
- Add plans for any valid date.
- Store multiple plans for the same day.
- Save plans permanently using file handling.
- Manage schedules efficiently.

Example:
```text
02-12-2026 → Attend meeting
02-12-2026 → Meet Friends
```

---

##  Check Saved Plans
Users can:
- Search plans date-wise.
- View all tasks scheduled for a specific date.
- Access only their own saved plans.

---

#  Error Handling

The project includes several validation and safety mechanisms.

##  Input Validation
- Invalid menu choices handled properly.
- Invalid dates rejected.
- Wrong date formats detected.
- Prevents invalid day/month/year values.

Examples:
-  31/02/2026 (wrong)
-  45/13/2026 (wrong)
-  29/02/2028 (correct)

---

##  File Handling Error Management
Checks if:
- `user_record.txt` opens successfully.
- `plans.txt` opens successfully.

If files fail:
- Error messages are displayed.
- Program safely redirects the user.

---

##  Authentication Error Handling
- Wrong credentials → Access denied.
- Unknown user detection.
- Invalid login attempts safely handled.

---

##  Navigation Safety
- Invalid menu selections redirected safely.
- Prevents unexpected crashes.
- Handles improper user inputs.

---

#  File Handling Used

## `user_record.txt`
Stores:
- User ID
- Password
- User Name

Example:
```text
154 1478 Rahul
```

---

## `plans.txt`
Stores:
- User credentials
- Date
- Daily plans

Example:
```text
154 1478 Rahul 02-12-2026 Attend meeting
```

---

# 🧠 Concepts Used

- Structures in C
- Nested Structures
- Functions
- Arrays & Strings
- Conditional Statements
- Loops
- File Handling
- Data Validation
- User Authentication
- Modular Programming

---

#  Technologies Used

- Language: C
- Compiler: GCC / Turbo C
- File Storage: Text Files
- Console-Based User Interface

---

#  How to Run

## Step 1: Clone the Repository
```bash
git clone https://github.com/your-username/Personal-Daily-Planner.git
```

## Step 2: Open the Project Folder
```bash
cd Personal-Daily-Planner
```

## Step 3: Compile the Program
```bash
gcc PERSONAL_DAILY_PLANNER.c -o planner
```

## Step 4: Run the Program
```bash
./planner
```

---

## Important Files Required

Make sure these files are present in the project folder:
- `PERSONAL_DAILY_PLANNER.c`
- `user_record.txt`
- `plans.txt`

These text files are used for storing:
- User login credentials
- Daily plans and schedules

---

#  Project Workflow

1. Register as a new user.
2. Login securely.
3. Add plans for specific dates.
4. Search plans anytime.
5. Store and retrieve data permanently using files.

---

#  Developed By

## Rahul Gupta

A C programming project focused on practical implementation of:
- Authentication Systems
- File Management
- Planner Applications
- Data Validation
- User Interaction
