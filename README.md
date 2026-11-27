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

This repository contains C programs demonstrating fundamental operating-system process concepts, with a focus on process identification and process creation using the `fork()` system call.

Programs are organized assignment-wise. Each assignment has its own folder (for example, `Assignment_7`, `Assignment_8`, and `Assignment_9`) so that upcoming laboratory work can be added without mixing files from different assignments.

## Assignments

### Assignment 7 — Process Management

| Program | Topic |
|---|---|
| [q6.c](Assignment_7/q6.c) | Display the current process ID using `getpid()` |
| [q7.c](Assignment_7/q7.c) | Display the parent process ID using `getppid()` |
| [q8.c](Assignment_7/q8.c) | Create a child process using `fork()` |
| [q9.c](Assignment_7/q9.c) | Display the PIDs of the parent and child processes |
| [q10.c](Assignment_7/q10.c) | Use `fork()` consecutively to create multiple processes |
| [q11.c](Assignment_7/q11.c) | Identify parent and child execution using the return value of `fork()` |
| [q12.c](Assignment_7/q12.c) | Display the current PID and its parent PID |
| [q13.c](Assignment_7/q13.c) | Display process IDs while using `sleep()` and wait for child termination |
| [q14.c](Assignment_7/q14.c) | Create two child processes and display their process IDs and parent ID |

### Upcoming assignments

- `Assignment_8/` — reserved for Assignment 8 programs.
- `Assignment_9/` — reserved for Assignment 9 programs.

Add each new assignment's source files to its corresponding folder and extend the assignment table above with the question numbers and descriptions.

## Requirements

- Linux environment (Ubuntu or Ubuntu on WSL recommended)
- GCC compiler
- Basic knowledge of C

Install the compiler on Ubuntu if it is not already installed:

```bash
sudo apt update
sudo apt install build-essential
```

## Compile and run locally

Clone the repository:

```bash
git clone https://github.com/learner-Piyush/Process_Management.git
cd Process_Management
```

Compile and execute a program from Assignment 7:

```bash
gcc Assignment_7/q6.c -o q6
./q6
```

For another question, change the source path and executable name. For example:

```bash
gcc Assignment_7/q14.c -o q14
./q14
```

## Run using GitHub Actions

The repository includes a manually triggered workflow.

1. Open the repository's **Actions** tab.
2. Select **OS Lab - Process Management**.
3. Click **Run workflow**.
4. Select the assignment folder (such as `Assignment_7`).
5. Enter the program name without the `.c` extension (such as `q6`).
6. Start the workflow and open its run to view the output.

The workflow compiles the selected source file with GCC and executes it on an Ubuntu runner. The assignment selector and program-name input are designed to support future assignment folders and question files.

## Key system calls and functions

| Function | Purpose |
|---|---|
| `getpid()` | Returns the process ID of the calling process |
| `getppid()` | Returns the parent process ID |
| `fork()` | Creates a new child process |
| `wait()` | Waits for a child process to change state / terminate |
| `sleep()` | Suspends execution for a specified number of seconds |

## Important notes

- Process IDs are assigned by the operating system and will vary between executions.
- The order of output from parent and child processes is not guaranteed; it depends on process scheduling.
- Consecutive calls to `fork()` can create multiple processes.
- Compiled executables are platform-specific; compile the source files in your own Linux environment when needed.

## Repository structure

```text
Process_Management/
├── Assignment_7/
│   ├── q6.c
│   ├── q7.c
│   ├── q8.c
│   ├── q9.c
│   ├── q10.c
│   ├── q11.c
│   ├── q12.c
│   ├── q13.c
│   └── q14.c
├── Assignment_8/              # upcoming
├── Assignment_9/              # upcoming
├── .github/
│   └── workflows/
│       └── process_management.yml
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
