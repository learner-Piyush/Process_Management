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

The programs cover process IDs, parent process IDs, parent-child relationships, multiple process creation, and process synchronization using `wait()` and `sleep()`.

## Programs

| Program | Topic |
|---|---|
| [q6.c](q6.c) | Display the current process ID using `getpid()` |
| [q7.c](q7.c) | Display the parent process ID using `getppid()` |
| [q8.c](q8.c) | Create a child process using `fork()` |
| [q9.c](q9.c) | Display the PIDs of the parent and child processes |
| [q10.c](q10.c) | Use `fork()` consecutively to create multiple processes |
| [q11.c](q11.c) | Identify parent and child execution using the return value of `fork()` |
| [q12.c](q12.c) | Display the current PID and its parent PID |
| [q13.c](q13.c) | Display process IDs while using `sleep()` and wait for child termination |
| [q14.c](q14.c) | Create two child processes and display their process IDs and parent ID |

## Requirements

- Linux environment (Ubuntu or Ubuntu on WSL recommended)
- GCC compiler
- Basic knowledge of C

Install the compiler on Ubuntu if it is not already installed:

```bash
sudo apt update
sudo apt install build-essential
```

## Compile and run

Clone the repository:

```bash
git clone https://github.com/learner-Piyush/Process_Management.git
cd Process_Management
```

Compile an individual program and run it:

```bash
gcc q6.c -o q6
./q6
```

For another program, replace `q6.c` and `q6` with the required filename and executable name. For example:

```bash
gcc q14.c -o q14
./q14
```

## Run using GitHub Actions

A manually triggered GitHub Actions workflow is included.

1. Open the repository's **Actions** tab.
2. Select **OS Lab - Process Management**.
3. Click **Run workflow**.
4. Select a program (`q6` to `q14`).
5. Start the workflow and open its run to view the output.

The workflow checks out the repository, compiles the selected `.c` file with GCC, and executes the resulting program on an Ubuntu runner.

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
- The compiled executables are platform-specific; compile the source files in your own Linux environment when needed.

## Repository structure

```text
Process_Management/
├── q6.c
├── q7.c
├── q8.c
├── q9.c
├── q10.c
├── q11.c
├── q12.c
├── q13.c
├── q14.c
└── .github/
    └── workflows/
        └── process_management.yml
```

## Institution

**Haldia Institute of Technology**  
Haldia, West Bengal, India  
[Official website](https://hithaldia.ac.in/)

## Logo attribution

The Haldia Institute of Technology logo is displayed from Wikimedia Commons: [Hithaldialogo.png](https://commons.wikimedia.org/wiki/File:Hithaldialogo.png), licensed under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The logo is used for identification of the academic context; this repository is not an official institute publication.

---

<p align="center">Operating Systems Laboratory · Process Management</p>
