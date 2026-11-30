# Process Management — OS Lab

<p align="center">
  <img src="https://commons.wikimedia.org/wiki/Special:FilePath/Hithaldialogo.png" alt="Haldia Institute of Technology logo" width="130">
</p>
<h2 align="center">Haldia Institute of Technology</h2>
<p align="center"><strong>Operating Systems Laboratory</strong><br>Process Management using C</p>

---

## Course information
- **Subject:** Operating Systems Laboratory
- **Subject Code:** `PCC-DS-591`
- **Institute:** Haldia Institute of Technology

## About
This repository contains C programs demonstrating operating-system concepts, including process identification, process creation, semaphores, CPU scheduling, file system calls, and inter-process communication using pipes. Programs are organized assignment-wise, with a separate GitHub Actions workflow for each assignment.

## Assignments

### Assignment 7 — Process Management
| Program | Topic |
|---|---|
| [q6.c](Assignment_7/q6.c) | Display the current process ID using `getpid()` |
| [q7.c](Assignment_7/q7.c) | Display the parent process ID using `getppid()` |
| [q8.c](Assignment_7/q8.c) | Create a child process using `fork()` |
| [q9.c](Assignment_7/q9.c) | Display the PIDs of the parent and child processes |
| [q10.c](Assignment_7/q10.c) | Use consecutive `fork()` calls to create multiple processes |
| [q11.c](Assignment_7/q11.c) | Identify parent and child execution using the return value of `fork()` |
| [q12.c](Assignment_7/q12.c) | Display the current PID and parent PID |
| [q13.c](Assignment_7/q13.c) | Display process IDs while using `sleep()` and waiting for child termination |
| [q14.c](Assignment_7/q14.c) | Create two child processes and display their process IDs and parent ID |

### Assignment 8 — Semaphores and CPU Scheduling
| Program | Topic |
|---|---|
| [q7.c](Assignment_8/q7.c) | Create a System V semaphore set and report the number of semaphores in it |
| [q8.c](Assignment_8/q8.c) | Change semaphore-set permission bits |
| [q9.c](Assignment_8/q9.c) | Retrieve a semaphore value using `GETVAL` |
| [q10.c](Assignment_8/q10.c) | Set and retrieve a semaphore value using `SETVAL` and `GETVAL` |
| [q11.c](Assignment_8/q11.c) | Reset all semaphore values to zero using `SETALL` |
| [q12.c](Assignment_8/q12.c) | Simulate FCFS CPU scheduling and calculate waiting and turnaround times |

**Assignment 8 Q7 interpretation:** The wording “how many sub semaphores can be created under a semaphore” is interpreted as the number of individual semaphores created in one System V semaphore set.

### Assignment 9 — CPU Scheduling, File System Calls and Pipes
| Program | Topic |
|---|---|
| [q7.c](Assignment_9/q7.c) | Non-preemptive SJF scheduling (all arrival times assumed to be zero) |
| [q8.c](Assignment_9/q8.c) | Create a new file using `open()` |
| [q9.c](Assignment_9/q9.c) | Open an existing file using `open()` |
| [q10.c](Assignment_9/q10.c) | Write to a file using `write()` |
| [q11.c](Assignment_9/q11.c) | Read a file using `read()` |
| [q12.c](Assignment_9/q12.c) | Send two messages from parent to child through a pipe |

## Requirements
- Linux environment (Ubuntu or Ubuntu on WSL recommended)
- GCC compiler
- Basic knowledge of C and POSIX system calls

Install GCC on Ubuntu if needed:
```bash
sudo apt update
sudo apt install build-essential
```

## Compile and run locally
```bash
git clone https://github.com/learner-Piyush/Process_Management.git
cd Process_Management
gcc -Wall -Wextra -std=c11 Assignment_9/q7.c -o q7
./q7
```

## Run using GitHub Actions
Each assignment has its own manually triggered workflow.

### Assignment 7
1. Open the repository's **Actions** tab.
2. Select **OS Lab - Assignment 7**.
3. Choose a source file (`q6.c`–`q14.c`) and run it.

### Assignment 8
1. Select **OS Lab - Assignment 8 (Process Management)**.
2. Choose a source file (`q7.c`–`q12.c`), provide input in `input_data` where required, and run it.

### Assignment 9
1. Select **OS Lab - Assignment 9 (Process Management)**.
2. Choose `q7.c`–`q12.c`.
3. Enter input values in `input_data` when required. For SJF, enter the process count followed by each burst time on a separate line. The file-operation examples use `README.md` or create their own demonstration file. The pipe program sends two built-in messages from parent to child.
4. Run the workflow and inspect the compile and execution logs.

## Key functions and concepts
| Function / concept | Purpose |
|---|---|
| `getpid()` / `getppid()` | Retrieve process identifiers |
| `fork()` / `wait()` | Create and synchronize processes |
| `semget()` / `semctl()` | Create and control System V semaphore sets |
| `open()` | Open or create a file |
| `read()` / `write()` | Read from and write to file descriptors |
| `pipe()` | Create a unidirectional communication channel |
| `SJF` | Select the available process with the shortest burst time |
| `FCFS` | Execute processes in arrival order |

## Important notes
- Process IDs vary between executions, and parent/child output order is not guaranteed.
- Assignment 8 semaphore examples use private IPC objects and remove them after use.
- Assignment 9 SJF is non-preemptive and assumes all processes arrive at time zero.
- The pipe example demonstrates parent-to-child communication using one pipe.
- Compiled executables are platform-specific; compile source files in Linux when needed.

## Repository structure
```text
Process_Management/
├── Assignment_7/
│   └── q6.c ... q14.c
├── Assignment_8/
│   └── q7.c ... q12.c
├── Assignment_9/
│   ├── q7.c
│   ├── q8.c
│   ├── q9.c
│   ├── q10.c
│   ├── q11.c
│   └── q12.c
├── .github/workflows/
│   ├── assignment7.yml
│   ├── assignment8.yml
│   └── assignment9.yml
└── README.md
```

## Institution
**Haldia Institute of Technology**  
Haldia, West Bengal, India  
[Official website](https://hithaldia.ac.in/)

## Logo attribution
The Haldia Institute of Technology logo is displayed from Wikimedia Commons: [Hithaldialogo.png](https://commons.wikimedia.org/wiki/File:Hithaldialogo.png), licensed under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The logo is used for identification of the academic context; this repository is not an official institute publication.

---
<p align="center">Operating Systems Laboratory · Process Management</p>
