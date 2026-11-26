# Operating Systems (UCS-303) Lab Master Preparation Guide


# PART I: Assignments 1 to 5
## (One-Words, Core Definitions & System Semantics)

---

### Assignment 1: OS Fundamentals, Linux Architecture, Shell & Basic Utilities

#### 1. Core Definitions (One-Word / Concise Definitions)
- **Operating System (OS)**: A system program that acts as an intermediary between computer hardware and the user, managing hardware resources (CPU, memory, storage, I/O) and providing a runtime environment for application software.
- **Kernel**: The central, privileged core of the operating system that resides permanently in main memory and directly controls hardware components and system resources.
- **Shell**: A command-line interpreter (CLI) that accepts human-readable commands from the user, translates them into system requests, and sends them to the kernel for execution.
- **Monolithic Kernel**: An OS architecture (e.g., Linux) where all major operating system services (VFS, memory management, IPC, device drivers, process scheduler) run together in a single address space in privileged Kernel Space.
- **Microkernel**: An OS architecture (e.g., Mach, QNX) that keeps only minimal essential services (inter-process communication, low-level memory handling, basic scheduling) in kernel space, running device drivers and file systems as unprivileged user-space servers.
- **Privilege Modes**:
  - **User Mode (Ring 3)**: Unprivileged execution mode where user applications execute; direct access to hardware and privileged CPU instructions is prohibited.
  - **Kernel Mode (Ring 0 / Supervisor Mode)**: Privileged execution mode where the kernel executes with unrestricted access to CPU instructions and all physical memory.
- **Five Primary Functions of an OS**:
  1. *Process Management* (Creation, scheduling, synchronization, termination).
  2. *Memory Management* (Allocation, deallocation, virtual memory paging).
  3. *File System Management* (File hierarchy, permissions, directory navigation).
  4. *Device / I/O Management* (Device drivers, buffering, caching, spooling).
  5. *Protection and Security* (Authentication, authorization, resource isolation).

#### 2. Unix/Linux System Architecture Hierarchy
$$\text{User Applications} \longrightarrow \text{Shell / Compilers / Utilities} \longrightarrow \text{System Call Interface} \longrightarrow \text{Linux Kernel} \longrightarrow \text{Hardware (CPU, RAM, Disks)}$$

#### 3. Types of Shells (One-Word Reference)
| Shell Name | Binary Path | Primary Creator / Trait | Typical Prompt |
|:---|:---|:---|:---:|
| **sh** (Bourne Shell) | `/bin/sh` | Steve Bourne; earliest standard Unix shell | `$` |
| **bash** (Bourne-Again Shell) | `/bin/bash` | Brian Fox (GNU Project); default Linux shell with history and tab completion | `$` or `user@host:~$` |
| **csh** (C Shell) | `/bin/csh` | Bill Joy (BSD); syntax closely mimics C programming language | `%` |
| **tcsh** (TENEX C Shell) | `/bin/tcsh` | Ken Greer; enhanced C Shell with command line completion | `>` |
| **ksh** (Korn Shell) | `/bin/ksh` | David Korn; backward compatible with `sh` plus advanced scripting | `$` |
| **zsh** (Z Shell) | `/bin/zsh` | Paul Falstad; modern extended Bourne shell with advanced auto-correction | `%` |

#### 4. Linux Command Structure
$$\mathbf{\text{command}} \quad \mathbf{\text{[-options/flags]}} \quad \mathbf{\text{[arguments]}}$$
- Example: `ls -la /var/log` (`ls` is the command, `-la` are combined flags, `/var/log` is the target argument).

#### 5. Basic Linux Commands (One-Word Purpose & Essential Flags)
| Command | One-Word Purpose | Key Flags & Behavioral Notes |
|:---|:---|:---|
| `sudo` | **Superuser-Do** | Executes a command with elevated root administrative privileges (`sudo -i` drops to root shell). |
| `ls` | **List** | Lists directory contents. `-l` (long listing format: permissions, owner, size, timestamp), `-a` (all files including hidden `.` files), `-h` (human-readable sizes), `-R` (recursive). |
| `pwd` | **Print-Working-Directory** | Displays the current absolute directory path starting from `/`. |
| `mkdir` | **Make-Directory** | Creates a new directory. `-p` (parents: creates nested directory path without throwing error if it exists). |
| `rmdir` | **Remove-Directory** | Deletes **empty** directories only. Fails if files or subdirectories are present. |
| `rm` | **Remove** | Deletes files. `-r` or `-R` (recursive: removes directory trees), `-f` (force: ignores non-existent files without prompt). |
| `cd` | **Change-Directory** | Navigates the filesystem. `cd ~` (home directory), `cd ..` (parent directory), `cd .` (current directory), `cd -` (previous directory). |
| `cp` | **Copy** | Duplicates files or directories. `-r` (recursive: required when copying directories), `-i` (interactive prompt before overwrite). |
| `mv` | **Move / Rename** | Moves a file to another location or renames it in place if destination is in the same directory. |
| `wc` | **Word-Count** | Counts lines, words, and bytes. `-l` (lines), `-w` (words), `-c` (bytes/characters). |
| `cmp` | **Compare** | Byte-by-byte comparison of two files. Reports the first byte and line number where they differ. |
| `passwd` | **Password** | Modifies user login authentication password in `/etc/shadow`. |
| `who` | **Logged-In-Users** | Displays names of all currently logged-in users, terminal lines (`pts`), and login timestamps. |
| `uname` | **Unix-Name** | Prints OS and kernel information. `-a` (all system details), `-r` (kernel release/version). |
| `cat` | **Concatenate** | Concatenates and displays file contents on standard output. Also used to create small files (`cat > file.txt`). |

#### 6. Package Management with APT (One-Word Action)
- `apt-get update`: **Synchronize** package index files from repository sources (does not install or upgrade software).
- `apt-get upgrade`: **Upgrade** all installed packages to their newest available versions.
- `apt-get install <pkg>`: **Install** specified software package and its required dependencies.
- `apt-get remove <pkg>`: **Delete** the package binaries but retain configuration files.
- `apt-get purge <pkg>`: **Eradicate** the package completely along with all configuration files.

#### 7. Stream Redirection Operators (One-Word Purpose)
- `>` : **Overwrite-Redirect** (Redirects Standard Output `stdout` to a file, truncating previous content).
- `>>` : **Append-Redirect** (Redirects Standard Output `stdout` to the end of a file without overwriting).
- `<` : **Input-Redirect** (Directs file contents to Standard Input `stdin` of a command).
- `2>` : **Error-Redirect** (Redirects Standard Error `stderr` to a specified file).
- `2>&1` : **Merge-Streams** (Merges `stderr` (file descriptor 2) into `stdout` (file descriptor 1)).

#### 8. Archiving and Compression (One-Word Purpose & Syntax)
- **Archiving vs Compression**: Archiving packs multiple files into a single collection file without reducing size; compression applies algorithms (deflate, gzip, bzip2) to reduce physical byte storage.
- `tar` (**Tape-Archive**):
  - `tar -cvf archive.tar dir/` : **Create** (`-c`), **Verbose** (`-v`), **Filename** (`-f`).
  - `tar -xvf archive.tar` : **Extract** (`-x`) all contents.
  - `tar -tvf archive.tar` : **Table of contents** (`-t`: view without extracting).
  - `tar -czvf archive.tar.gz dir/` : Create archive with **gzip compression** (`-z`).
  - `tar -xzvf archive.tar.gz` : Extract gzip-compressed tarball.
- `zip` & `unzip`:
  - `zip -r bundle.zip folder/` : Compresses directory recursively into zip format.
  - `unzip bundle.zip` : Decompresses zip file into current directory.

---

### Assignment 2: Command Classification, Pipelines, Permissions, Vi Editor & Shell Basics

#### 1. Internal vs External Commands
| Feature | Internal (Built-in) Commands | External Commands |
|:---|:---|:---|
| **Definition** | Built directly into the shell binary itself. | Standalone executable binary files located on disk. |
| **Process Creation** | **No fork required**; runs within current shell process. | **Fork-Exec required**; shell forks child process and executes binary. |
| **Execution Speed** | Extremely fast (in-memory execution). | Slower (requires disk I/O, binary lookup, process creation). |
| **Typical Disk Path** | None (resides in memory with shell). | `/bin`, `/usr/bin`, `/usr/local/bin`, `/sbin`. |
| **Examples** | `cd`, `pwd`, `echo`, `exit`, `logout`, `type`, `alias` | `ls`, `grep`, `cp`, `mv`, `cat`, `sort`, `ps`, `tar` |
| **Identification Tool** | `type <command>` reports: `is a shell builtin`. | `type <command>` reports: `is /usr/bin/<command>`. |

#### 2. Command Locating & Inspection Tools
- `which <cmd>`: Searches directories listed in `$PATH` and prints the absolute path of the executable.
- `whereis <cmd>`: Locates the binary, source code, and manual page files for specified command.
- `type <cmd>`: Shows how a command would be interpreted (builtin, alias, file, or keyword).
- `man <cmd>`: Formats and displays the on-line manual pages (Sections: 1=User commands, 2=System calls, 3=C Library functions).
- `help <cmd>`: Displays official documentation for shell built-in commands (e.g., `help cd`).

#### 3. Inter-Process Communication via Pipelining (`|`)
- **Pipeline (`|`)**: A mechanism that connects the Standard Output (`stdout`) of one command directly into the Standard Input (`stdin`) of the next command using an anonymous kernel buffer without writing temporary files to disk.
- Example: `ps -ef | grep python | wc -l` (filters running processes, extracts python instances, and counts lines).

#### 4. Command Chaining Operators
- `;` (**Sequential**): Executes commands sequentially regardless of success (`cmd1 ; cmd2`).
- `&&` (**Logical AND**): Executes `cmd2` **only if** `cmd1` terminates with an exit status of 0 (success).
- `||` (**Logical OR**): Executes `cmd2` **only if** `cmd1` terminates with a non-zero exit status (failure).

#### 5. File Permissions & `chmod` (Octal & Symbolic Mastery)
In Unix/Linux, permissions are represented by 10 characters: `[type][user][group][others]`.
- First character: `-` (regular file), `d` (directory), `l` (symbolic link).
- Next 9 characters: 3 sets of 3 characters (`rwx`).

##### Binary and Octal Weights:
- **Read (`r`)** = $4$ (Binary: $100_2$)
- **Write (`w`)** = $2$ (Binary: $010_2$)
- **Execute (`x`)** = $1$ (Binary: $001_2$)
- **No Permission (`-`)** = $0$ (Binary: $000_2$)

##### Common Permission Calculations:
$$\text{Read} + \text{Write} + \text{Execute} = 4 + 2 + 1 = 7$$
$$\text{Read} + \text{Write} = 4 + 2 = 6$$
$$\text{Read} + \text{Execute} = 4 + 1 = 5$$

| Octal Value | Notation | Meaning |
|:---:|:---:|:---|
| **755** | `rwxr-xr-x` | User: Read/Write/Execute (7); Group: Read/Execute (5); Others: Read/Execute (5). Common for scripts/executables. |
| **644** | `rw-r--r--` | User: Read/Write (6); Group: Read (4); Others: Read (4). Standard for text files. |
| **700** | `rwx------` | User: full control (7); Group & Others: zero access (0). Standard for private SSH keys and scripts. |
| **777** | `rwxrwxrwx` | Completely open permissions (insecure; full read, write, execute for everyone). |

##### Symbolic Mode Syntax:
$$\mathbf{\text{chmod}} \quad [u / g / o / a] \quad [+ / - / =] \quad [r / w / x] \quad \text{filename}$$
- `chmod +x script.sh`: Grants execution permission to all classes.
- `chmod u=rwx,go=rx file`: Assigns 755 symbolically.

#### 6. The `vi` Editor: 3 Operational Modes
1. **Command Mode** (Default mode upon launch):
   - Every keystroke is interpreted as an editing command rather than text insertion.
   - Keys: `h` (left), `j` (down), `k` (up), `l` (right).
   - `x` = delete character under cursor; `dd` = delete (cut) entire line; `yy` = yank (copy) line; `p` = paste below cursor; `u` = undo last action.
2. **Insert Mode** (Text entry mode):
   - Switched from command mode by pressing:
     - `i` : Insert before cursor.
     - `a` : Append after cursor.
     - `o` : Open a new line below current line and enter insert mode.
   - Return to Command Mode: Press `Esc`.
3. **Last-Line Mode / Ex Mode** (File operations & configuration):
   - Accessed from Command Mode by pressing `:` (colon).
   - `:w` = Write (save) file.
   - `:q` = Quit editor (fails if unsaved changes exist).
   - `:wq` or `:x` = Save and quit.
   - `:q!` = Force quit discarding all unsaved changes.
   - `/<pattern>` = Search forward for string pattern.

#### 7. Essential Utilities (Self-Study)
- `grep` (**Global Regular Expression Print**): Searches text files for matching regular expressions.
  - `-i` : Case-insensitive matching.
  - `-v` : Invert match (prints lines that do **not** match).
  - `-n` : Display line numbers of matches.
  - `-c` : Count total number of matching lines.
- `sort`: Orders input lines alphabetically or numerically.
  - `-n` : Numeric sort (interprets values as numbers rather than text strings).
  - `-r` : Reverse sorting order.
  - `-u` : Unique (suppresses duplicate lines).
- `ps` (**Process Status**): Snapshots active processes.
  - `ps -ef` : Full standard listing (UID, PID, PPID, C, STIME, TTY, TIME, CMD).
  - `ps aux` : BSD format (USER, PID, %CPU, %MEM, VSZ, RSS, STAT, START, TIME, COMMAND).

#### 8. Shell Programming Syntactic Rules & Arithmetic
- **Variable Construction Rules**:
  - Contains alphanumeric characters and underscores (`_`).
  - First character must be an alphabet or underscore (never a digit).
  - Strictly **case-sensitive** (`COUNT` $\neq$ `count`).
  - **CRITICAL**: No spaces are permitted around the assignment operator `=` (e.g., `age=21` is valid; `age = 21` causes a syntax error).
  - Variables are referenced using prefix `$` (e.g., `echo $age`).
- **Reading Input**: `read <variable_name>`.
- **Arithmetic Evaluation via `expr`**:
  - All shell variables default to strings; arithmetic requires expression evaluation.
  - Operands and operators **must be separated by spaces** (e.g., `` `expr 10 + 20` `` is valid; `` `expr 10+20` `` prints string `10+20`).
  - Multiplication operator `*` must be escaped with a backslash `\*` to prevent filename wildcard globbing in the directory.
  - Enclosed in command substitution backticks (`` `expr $a + $b` ``) or modern shell arithmetic syntax: `$(( a + b ))`.

#### 9. Relational & Logical Operators for `test` / `[ ]`
| Operator | One-Word Meaning | Usage in `[ ]` |
|:---:|:---|:---|
| `-eq` | Equal to | `[ $a -eq $b ]` |
| `-ne` | Not equal to | `[ $a -ne $b ]` |
| `-gt` | Greater than | `[ $a -gt $b ]` |
| `-ge` | Greater than or equal to | `[ $a -ge $b ]` |
| `-lt` | Less than | `[ $a -lt $b ]` |
| `-le` | Less than or equal to | `[ $a -le $b ]` |
| `-a` | Logical AND | `[ $a -gt 0 -a $b -gt 0 ]` |
| `-o` | Logical OR | `[ $a -gt 0 -o $b -gt 0 ]` |
| `!` | Logical NOT | `[ ! -f "$file" ]` |

---

### Assignment 3: Shell Programming Paradigms & Scripts

#### 1. Shell Script Execution Lifecycle (One-Word Workflow)
1. **Create**: Open terminal and create script file with `.sh` extension (`nano script.sh`).
2. **Shebang**: First line must declare interpreter path: `#!/bin/bash`.
3. **Permission**: Grant execute permission using `chmod +x script.sh`.
4. **Execute**: Launch in current directory using `./script.sh` or `bash script.sh`.

#### 2. Shell Control Flow Syntaxes (Reference Formats)
- **If-Else Statement**:
```bash
if [ condition ]; then
    commands
elif [ condition2 ]; then
    commands
else
    commands
fi
```
- **While Loop**:
```bash
while [ condition ]; do
    commands
done
```
- **Until Loop** (Runs while condition is **false**, stops when **true**):
```bash
until [ condition ]; do
    commands
done
```
- **Case / Switch Statement**:
```bash
case $variable in
    pattern1)
        commands ;;
    pattern2)
        commands ;;
    *)
        default_commands ;;
esac
```

#### 3. Core Shell Programs from Assignment 3 (Concise Logic)
1. **Sum of Two Numbers**:
```bash
read -p "Enter two numbers: " a b
sum=$((a + b))
echo "Sum = $sum"
```
2. **String Comparison**:
```bash
read -p "Enter first string: " s1
read -p "Enter second string: " s2
if [ "$s1" = "$s2" ]; then
    echo "Strings are identical"
else
    echo "Strings are different"
fi
```
3. **Fibonacci Series Generator**:
```bash
read -p "Enter n: " n
a=0; b=1
echo -n "Fibonacci: "
for (( i=0; i<n; i++ )); do
    echo -n "$a "
    fn=$((a + b))
    a=$b
    b=$fn
done
echo ""
```
4. **Vowel or Consonant via Case**:
```bash
read -p "Enter a single character: " ch
case $ch in
    [aeiouAEIOU]) echo "$ch is a Vowel" ;;
    [a-zA-Z])     echo "$ch is a Consonant" ;;
    *)            echo "Invalid input / Special character" ;;
esac
```
5. **Count Words and Lines in File**:
```bash
read -p "Enter filename: " fname
lines=$(wc -l < "$fname")
words=$(wc -w < "$fname")
echo "Total lines: $lines | Total words: $words"
```
6. **File Metadata Inspector**:
```bash
read -p "Enter filename: " f
if [ -e "$f" ]; then
    ls -l "$f" | awk '{print "Permissions: " $1 "\nOwner: " $3 "\nSize: " $5 " bytes\nModified: " $6 " " $7 " " $8}'
else
    echo "File does not exist."
fi
```
7. **System Information Audit Script**:
```bash
echo "=== SYSTEM AUDIT ==="
echo "OS / Kernel: $(uname -s -r -v)"
echo "CPU Architecture: $(lscpu | grep 'Model name' | awk -F: '{print $2}')"
echo "Memory Usage:"
free -h
echo "Disk Usage:"
df -h /
```

---

### Assignment 4: Fundamentals of System Calls (Process & File Management)

#### 1. System Call Architecture & Dual Mode Operation
- **System Call**: The programmatic interface provided by the OS kernel that enables an unprivileged user-space application to request privileged kernel-space hardware services.
- **Dual-Mode Operation**: Prevents rogue user applications from compromising the entire system:
  - System calls execute a software interrupt (e.g., `int 0x80` in 32-bit x86, or `syscall` instruction in x86_64).
  - The CPU hardware switches the **Mode Bit** from $1$ (User Mode) to $0$ (Kernel Mode).
  - The kernel reads the system call number from a CPU register (e.g., `EAX/RAX`), indexes the **System Call Table**, executes the handler routine, resets the mode bit to $1$, and returns control to user mode.

#### 2. Process Management System Calls (One-Word Purpose & Signatures)
| System Call | Prototype | One-Word Purpose | Return Values & Semantics |
|:---|:---|:---|:---|
| `fork()` | `pid_t fork(void);` | **Duplicate-Process** | Creates an exact copy of the calling process.<br>• Returns **$< 0$**: Fork failed.<br>• Returns **$= 0$**: Inside Child process.<br>• Returns **$> 0$**: Inside Parent process (value is the child's PID). |
| `wait()` | `pid_t wait(int *status);` | **Synchronize-Child** | Suspends calling parent process until one of its child processes terminates. Harvests the child's termination status and cleans up its Process Control Block (PCB). Returns terminated child PID. |
| `exit()` | `void exit(int status);` | **Terminate-Process** | Terminates the calling process normally, flushes stdio buffers, closes file descriptors, and delivers low-order 8 bits (`status & 0377`) to parent. |
| `execv()` | `int execv(const char *path, char *const argv[]);` | **Overlay-Process** | Replaces the current process image (code, data, heap, stack) with a new binary program. **PID does not change**. Returns **only on error** ($-1$). |

#### 3. File Management System Calls (Low-Level File Descriptors)
- **File Descriptor (FD)**: A non-negative integer serving as an index into the process's open file descriptor table.
  - `0`: Standard Input (`stdin`)
  - `1`: Standard Output (`stdout`)
  - `2`: Standard Error (`stderr`)
- **Key File System Calls**:
  - `int open(const char *pathname, int flags, [mode_t mode])`:
    - Opens or creates a file descriptor.
    - Flags: `O_RDONLY` (read-only), `O_WRONLY` (write-only), `O_RDWR` (read-write), `O_CREAT` (create if absent), `O_TRUNC` (truncate length to 0), `O_APPEND` (append writes to end).
    - Returns smallest unused file descriptor integer (or $-1$ on failure).
  - `ssize_t read(int fd, void *buf, size_t count)`:
    - Reads up to `count` bytes from open file descriptor `fd` into buffer pointer `buf`.
    - Returns number of bytes actually read, `0` upon reaching End-Of-File (EOF), or $-1$ on error.
  - `ssize_t write(int fd, const void *buf, size_t count)`:
    - Writes `count` bytes from buffer `buf` to file descriptor `fd`.
    - Returns number of bytes actually written, or $-1$ on error.
  - `int close(int fd)`:
    - Deallocates the file descriptor so it can be reused by future `open()` calls. Returns $0$ on success, $-1$ on error.

---

### Assignment 5: Advanced Process Life Cycle, Zombie/Orphan, lseek() & Fork Tracing

#### 1. Process States: Orphan vs Zombie (Comparison Matrix)
| Property | Orphan Process | Zombie Process (`<defunct>`) |
|:---|:---|:---|
| **Definition** | A process whose parent process terminates before calling `wait()`, while the child is **still actively running**. | A process that has finished execution (called `exit()`), but whose parent has **not yet called `wait()`**. |
| **Active Execution?** | **Yes**, CPU is actively executing child instructions. | **No**, execution has halted; code/data deallocated. |
| **Process Table Entry** | Normal active entry. | Retained in Process Table to preserve exit code. |
| **Adoption / Handler** | Immediately adopted by system root process: `init` (PID 1) or `systemd`. | Handled when parent calls `wait()`, or automatically reaped if parent exits (adopted by init and reaped). |
| **How to Create** | Parent terminates early: child calls `sleep()`, parent exits immediately. | Child terminates early: child exits immediately, parent calls `sleep(30)` without calling `wait()`. |
| **System Impact** | Harmless; runs cleanly under PID 1. | Consumes Process Table entries; accumulation exhausts PIDs, blocking new process creation. |

#### 2. Process Identification Functions
- `pid_t getpid(void)`: Returns the Process ID (PID) of the calling process.
- `pid_t getppid(void)`: Returns the Parent Process ID (PPID) of the calling process.

#### 3. Inter-Process Return Value Communication via `exit()` and `wait()`
- An exiting child process passes an integer status: `exit(sum)`.
- Parent reaps status using `wait(&status)`.
- **Status Evaluation Macros**:
  - `WIFEXITED(status)`: Returns true if child terminated normally (via `exit()` or returning from `main`).
  - `WEXITSTATUS(status)`: Evaluates to the low-order 8 bits of the child exit status:
    $$\text{Value} = \text{status} \pmod{256}$$
  - *Critical Exam Constraint*: If child computes sum = $260$ and calls `exit(260)`, parent receives $260 \pmod{256} = 4$.

#### 4. The `lseek()` System Call
- **Prototype**: `off_t lseek(int fd, off_t offset, int whence);`
- **One-Word Purpose**: **Reposition-Offset** (Moves the read/write file offset pointer for open file descriptor `fd`).
- **`whence` Directive Constants**:
  - `SEEK_SET`: The file offset is set to `offset` bytes from the **beginning** of the file.
  - `SEEK_CUR`: The file offset is set to its **current location plus `offset`** bytes.
  - `SEEK_END`: The file offset is set to the **size of the file plus `offset`** bytes (negative offset moves backward from end).
- **Return Value**: The resulting file offset in bytes from the start of the file, or `(off_t)-1` on error.

#### 5. Output Prediction Case Studies (from Assignment 5)
##### Case 1: Variable Isolation Across Fork
```c
int x = 10;
pid_t pid = fork();
if (pid == 0) {
    x = x + 5;
    printf("Child: Modified x = %d\n", x);
} else {
    wait(NULL);
    printf("Parent: x = %d\n", x);
}
```
- **Prediction / Output**:
  ```text
  Child: Modified x = 15
  Parent: x = 10
  ```
- **Technical Explanation**: `fork()` performs copy-on-write virtual address space duplication. The child and parent possess **isolated, private address spaces**. Modifying variable `x` inside the child does **not** alter `x` in the parent process.

##### Case 2: `lseek()` with `seeking` file
Contents: `1234567890abcdefghijklmnopqrstuvwxyz` (36 characters: 0-9 = 10 digits, a-z = 26 letters).
- **Code Execution**:
  ```c
  f = open("seeking", O_RDWR);
  read(f, buff, 10);  write(1, buff, 10);
  lseek(f, 10, SEEK_CUR);
  read(f, buff, 10);  write(1, buff, 10);
  ```
- **Trace**:
  1. Initial file offset = 0.
  2. `read(f, buff, 10)` reads bytes 0 to 9 (`1234567890`). File offset moves to 10. `write(1, buff, 10)` prints `1234567890`.
  3. `lseek(f, 10, SEEK_CUR)` moves offset ahead by 10 from current (10 + 10 = 20). Offset is now at index 20 (pointing to `k`).
  4. `read(f, buff, 10)` reads bytes 20 to 29 (`klmnopqrst`). Offset moves to 30.
  5. `write(1, buff, 10)` prints `klmnopqrst`.
- **Output**: `1234567890klmnopqrst`

##### Case 3: `lseek()` with `SEEK_SET`
```c
f1 = lseek(f, 10, SEEK_SET);
printf("Pointer is at %d position\n", f1);
read(f, buff, 10);
write(1, buff, 10);
```
- **Trace**: Offset moves to byte index 10 from start. Returns 10. Reads bytes 10 to 19 (`abcdefghij`).
- **Output**:
  ```text
  Pointer is at 10 position
  abcdefghij
  ```

##### Case 4: `lseek()` with `SEEK_END`
File length = 36 bytes.
```c
f1 = lseek(f, -11, SEEK_END);
read(f, buff, 10);
write(1, buff, 10);
```
- **Trace**: File size is 36 bytes. Offset moves to $36 - 11 = 25$. Byte at index 25 is `p`.
- Reads 10 bytes starting from index 25: `pqrstuvwxy`.
- **Output**: `pqrstuvwxy`

##### Case 5: The Short-Circuit Fork Tree Execution
```c
fork();
fork() && fork() || fork();
fork();
printf("forked\n");
```
- **Total Processes Created**: **20 processes**.
- **Total Lines Printed**: `"forked"` is printed exactly **20 times**.
- *(See Detailed Tree Proof in Section C of Question Bank).*

---

# PART II: Assignments 6 to 11
## (Master Codes to Remember)

---

### Assignment 6: CPU Scheduling Algorithms

#### Theoretical Summary & Performance Metrics
- **Arrival Time ($AT$)**: Time at which process arrives in ready queue.
- **Burst Time ($BT$)**: CPU time required by the process for execution.
- **Completion Time ($CT$)**: Time instant when process finishes execution.
- **Turnaround Time ($TAT$)**: Total elapsed time from arrival to completion:
  $$\mathbf{TAT = CT - AT}$$
- **Waiting Time ($WT$)**: Total time spent waiting in the ready queue:
  $$\mathbf{WT = TAT - BT}$$
- **Response Time ($RT$)**: Time from arrival until CPU is allocated for the very first time. (In non-preemptive scheduling, $RT = WT$).

---

#### 1. First-Come, First-Served (FCFS) Scheduling
- **Principle**: Non-preemptive. The process that arrives first is allocated the CPU first.
- **Key Logic**: Sort processes by $AT$. Keep a `currentTime` variable. If CPU is idle until $AT$, advance `currentTime = AT`. Then `WT = currentTime - AT`, `currentTime += BT`, `TAT = WT + BT`.

```c
/* =========================================================================
   FCFS Scheduling Algorithm in C
   ========================================================================= */
#include <stdio.h>

struct Process {
    int pid;    // Process ID
    int at;     // Arrival Time
    int bt;     // Burst Time
    int wt;     // Waiting Time
    int tat;    // Turnaround Time
};

int main() {
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];
    for (int i = 0; i < n; i++) {
        p[i].pid = i + 1;
        printf("Enter Arrival Time and Burst Time for P%d: ", i + 1);
        scanf("%d %d", &p[i].at, &p[i].bt);
    }

    // Step 1: Sort processes by Arrival Time (Bubble Sort)
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (p[i].at > p[j].at) {
                struct Process temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    // Step 2: Compute Gantt Chart, Waiting Time, and Turnaround Time
    int currentTime = 0;
    float totalWT = 0, totalTAT = 0;

    printf("
Gantt Chart: ");
    for (int i = 0; i < n; i++) {
        // Handle CPU idle time
        if (currentTime < p[i].at) {
            currentTime = p[i].at;
        }
        p[i].wt = currentTime - p[i].at;
        p[i].tat = p[i].wt + p[i].bt;
        currentTime += p[i].bt;

        printf("| P%d ", p[i].pid);
        totalWT += p[i].wt;
        totalTAT += p[i].tat;
    }
    printf("|

");

    // Step 3: Print tabular results
    printf("Process	AT	BT	WT	TAT
");
    for (int i = 0; i < n; i++) {
        printf("P%d	%d	%d	%d	%d
", 
               p[i].pid, p[i].at, p[i].bt, p[i].wt, p[i].tat);
    }

    printf("
Average Waiting Time = %.2f
", totalWT / n);
    printf("Average Turnaround Time = %.2f
", totalTAT / n);
    return 0;
}
```

---

#### 2. Shortest Job First (SJF) Scheduling (Non-Preemptive)
- **Principle**: Selects the waiting process with the smallest burst time that has already arrived (`at <= currentTime`).
- **Key Logic**: Loop `completed < n`. Find index `idx` such that `p[i].completed == 0 && p[i].at <= currentTime && p[i].bt < minBT`. If none arrived, `currentTime++`. Once found, schedule completely.

```c
/* =========================================================================
   Shortest Job First (SJF Non-Preemptive) in C
   ========================================================================= */
#include <stdio.h>
#include <limits.h>

struct Process {
    int pid, at, bt, wt, tat, completed;
};

int main() {
    int n, completed = 0, currentTime = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];
    for (int i = 0; i < n; i++) {
        p[i].pid = i + 1;
        printf("Enter Arrival Time and Burst Time for P%d: ", i + 1);
        scanf("%d %d", &p[i].at, &p[i].bt);
        p[i].completed = 0;
    }

    float totalWT = 0, totalTAT = 0;
    printf("
Gantt Chart: ");

    while (completed < n) {
        int idx = -1;
        int minBT = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (!p[i].completed && p[i].at <= currentTime && p[i].bt < minBT) {
                minBT = p[i].bt;
                idx = i;
            }
        }

        if (idx == -1) { // CPU is idle
            currentTime++;
            continue;
        }

        // Execute process
        printf("| P%d ", p[idx].pid);
        p[idx].wt = currentTime - p[idx].at;
        currentTime += p[idx].bt;
        p[idx].tat = p[idx].wt + p[idx].bt;
        p[idx].completed = 1;
        completed++;

        totalWT += p[idx].wt;
        totalTAT += p[idx].tat;
    }
    printf("|

");

    printf("Process	AT	BT	WT	TAT
");
    for (int i = 0; i < n; i++) {
        printf("P%d	%d	%d	%d	%d
", 
               p[i].pid, p[i].at, p[i].bt, p[i].wt, p[i].tat);
    }

    printf("
Average Waiting Time = %.2f
", totalWT / n);
    printf("Average Turnaround Time = %.2f
", totalTAT / n);
    return 0;
}
```

---

#### 3. Priority Scheduling (Non-Preemptive)
- **Principle**: Selects the arrived process with the highest priority (convention: **lower numerical value = higher priority**).
- **Key Logic**: Identical to SJF, but search condition compares `p[i].pr < highestPriority`.

```c
/* =========================================================================
   Priority Scheduling (Non-Preemptive) in C
   ========================================================================= */
#include <stdio.h>
#include <limits.h>

struct Process {
    int pid, at, bt, pr, wt, tat, completed;
};

int main() {
    int n, completed = 0, currentTime = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];
    for (int i = 0; i < n; i++) {
        p[i].pid = i + 1;
        printf("Enter Arrival Time, Burst Time, and Priority for P%d: ", i + 1);
        scanf("%d %d %d", &p[i].at, &p[i].bt, &p[i].pr);
        p[i].completed = 0;
    }

    float totalWT = 0, totalTAT = 0;
    printf("
Gantt Chart: ");

    while (completed < n) {
        int idx = -1;
        int highestPriority = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (!p[i].completed && p[i].at <= currentTime && p[i].pr < highestPriority) {
                highestPriority = p[i].pr;
                idx = i;
            }
        }

        if (idx == -1) {
            currentTime++;
            continue;
        }

        printf("| P%d ", p[idx].pid);
        p[idx].wt = currentTime - p[idx].at;
        currentTime += p[idx].bt;
        p[idx].tat = p[idx].wt + p[idx].bt;
        p[idx].completed = 1;
        completed++;

        totalWT += p[idx].wt;
        totalTAT += p[idx].tat;
    }
    printf("|

");

    printf("Process	AT	BT	Pr	WT	TAT
");
    for (int i = 0; i < n; i++) {
        printf("P%d	%d	%d	%d	%d	%d
", 
               p[i].pid, p[i].at, p[i].bt, p[i].pr, p[i].wt, p[i].tat);
    }

    printf("
Average Waiting Time = %.2f
", totalWT / n);
    printf("Average Turnaround Time = %.2f
", totalTAT / n);
    return 0;
}
```

---

#### 4. Round Robin (RR) Scheduling
- **Principle**: Preemptive. Each process gets a fixed time slice called **Time Quantum ($TQ$)** in circular order.
- **Key Logic**: Maintain remaining time `rt = bt`. In each cycle, if `rt > tq`, advance time by `tq`, decrement `rt -= tq`. If `rt <= tq`, advance time by `rt`, record completion, `wt = currentTime - bt - at`, set `rt = 0`, increment `completed++`.

```c
/* =========================================================================
   Round Robin (RR) Scheduling Algorithm in C
   ========================================================================= */
#include <stdio.h>

struct Process {
    int pid, at, bt, rt, wt, tat;
};

int main() {
    int n, tq;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];
    for (int i = 0; i < n; i++) {
        p[i].pid = i + 1;
        printf("Enter Arrival Time and Burst Time for P%d: ", i + 1);
        scanf("%d %d", &p[i].at, &p[i].bt);
        p[i].rt = p[i].bt; // Initialize remaining time
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    int completed = 0, currentTime = 0;
    float totalWT = 0, totalTAT = 0;
    printf("
Gantt Chart: ");

    while (completed < n) {
        int progressMade = 0;

        for (int i = 0; i < n; i++) {
            if (p[i].rt > 0 && p[i].at <= currentTime) {
                progressMade = 1;
                printf("| P%d ", p[i].pid);

                if (p[i].rt > tq) {
                    currentTime += tq;
                    p[i].rt -= tq;
                } else {
                    currentTime += p[i].rt;
                    p[i].wt = currentTime - p[i].bt - p[i].at;
                    p[i].tat = p[i].wt + p[i].bt;
                    p[i].rt = 0;
                    completed++;

                    totalWT += p[i].wt;
                    totalTAT += p[i].tat;
                }
            }
        }

        // If no process was ready, advance idle time
        if (!progressMade) {
            currentTime++;
        }
    }
    printf("|

");

    printf("Process	AT	BT	WT	TAT
");
    for (int i = 0; i < n; i++) {
        printf("P%d	%d	%d	%d	%d
", 
               p[i].pid, p[i].at, p[i].bt, p[i].wt, p[i].tat);
    }

    printf("
Average Waiting Time = %.2f
", totalWT / n);
    printf("Average Turnaround Time = %.2f
", totalTAT / n);
    return 0;
}
```

---

### Assignment 7: Inter-Process Communication (IPC)

#### 1. POSIX Shared Memory with Semaphores
- **Mechanism**: High-speed memory region mapped into the address spaces of multiple processes using `shm_open()` and `mmap()`. Synchronized via POSIX unnamed semaphores (`sem_t`) stored directly inside the shared segment.
- **Compilation**: `gcc producer.c -o producer -pthread -lrt` and `gcc consumer.c -o consumer -pthread -lrt`.

##### Producer Code (`producer.c`):
```c
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>
#include <semaphore.h>
#include <string.h>

#define SHM_NAME "/my_shm"

int main() {
    int shm_fd;
    char *shared_memory;

    // 1. Create POSIX shared memory object
    shm_fd = shm_open(SHM_NAME, O_CREAT | O_RDWR, 0666);
    if (shm_fd == -1) { perror("shm_open"); exit(1); }

    // 2. Configure size of shared memory (1024 bytes)
    ftruncate(shm_fd, 1024);

    // 3. Map shared memory into process address space
    shared_memory = mmap(NULL, 1024, PROT_READ | PROT_WRITE, MAP_SHARED, shm_fd, 0);
    if (shared_memory == MAP_FAILED) { perror("mmap"); exit(1); }

    // 4. Position semaphores inside shared memory
    sem_t *empty = (sem_t *)shared_memory;
    sem_t *full  = (sem_t *)(shared_memory + sizeof(sem_t));
    char *buffer = shared_memory + 2 * sizeof(sem_t);

    // 5. Initialize shared semaphores (pshared = 1 for multi-process)
    sem_init(empty, 1, 1); // buffer initially empty
    sem_init(full,  1, 0); // buffer initially not full

    char item[100];
    printf("Enter item to produce: ");
    scanf("%99s", item);

    sem_wait(empty);        // Wait for buffer to be empty
    strcpy(buffer, item);   // Write item to shared memory
    printf("Producer produced: %s\n", buffer);
    sem_post(full);         // Signal consumer that item is ready

    sleep(5); // Keep alive to allow consumer to read
    munmap(shared_memory, 1024);
    close(shm_fd);
    return 0;
}
```

##### Consumer Code (`consumer.c`):
```c
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>
#include <semaphore.h>
#include <string.h>

#define SHM_NAME "/my_shm"

int main() {
    int shm_fd;
    char *shared_memory;

    // 1. Open existing shared memory object
    shm_fd = shm_open(SHM_NAME, O_RDWR, 0666);
    if (shm_fd == -1) { perror("shm_open"); exit(1); }

    // 2. Map shared memory
    shared_memory = mmap(NULL, 1024, PROT_READ | PROT_WRITE, MAP_SHARED, shm_fd, 0);
    if (shared_memory == MAP_FAILED) { perror("mmap"); exit(1); }

    sem_t *empty = (sem_t *)shared_memory;
    sem_t *full  = (sem_t *)(shared_memory + sizeof(sem_t));
    char *buffer = shared_memory + 2 * sizeof(sem_t);

    sem_wait(full);  // Wait until producer puts data
    printf("Consumer consumed: %s\n", buffer);
    sem_post(empty); // Signal producer that buffer is empty

    // Clean up
    munmap(shared_memory, 1024);
    close(shm_fd);
    shm_unlink(SHM_NAME); // Unlink shared memory object
    return 0;
}
```

---

#### 2. Inter-Process Communication via Ordinary Pipes
- **Principle**: Unidirectional channel between parent and child created via `pipe(int fd[2])`.
  - `fd[0]`: Read end.
  - `fd[1]`: Write end.
- **Rule**: Always close unused pipe ends to ensure EOF signal is correctly propagated.

```c
/* =========================================================================
   IPC using Ordinary UNIX Pipe in C
   ========================================================================= */
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int fd[2];
    pid_t pid;
    char message[] = "Hello Child, message from Parent!";
    char buffer[100];

    // Create unidirectional pipe
    if (pipe(fd) == -1) {
        perror("pipe creation failed");
        exit(1);
    }

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid > 0) {
        // Parent Process: Writer
        close(fd[0]); // Close unused reading end
        write(fd[1], message, strlen(message) + 1);
        printf("Parent: Sent message to child.\n");
        close(fd[1]); // Close write end to signal EOF
    } else {
        // Child Process: Reader
        close(fd[1]); // Close unused writing end
        read(fd[0], buffer, sizeof(buffer));
        printf("Child: Received message: %s\n", buffer);
        close(fd[0]); // Close read end
    }
    return 0;
}
```

---

#### 3. Inter-Process Communication via System V Message Queues
- **Mechanism**: Indirect IPC where processes communicate via linked lists of structured messages stored inside the kernel, referenced by a unique key generated using `ftok()`.
- **System Calls**: `ftok()`, `msgget()`, `msgsnd()`, `msgrcv()`, `msgctl(..., IPC_RMID, NULL)`.

##### Sender (`sender.c`):
```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>

struct message {
    long message_type;
    char message_text[100];
};

int main() {
    key_t key = ftok("progfile", 65); // Generate unique key
    int msgid = msgget(key, 0666 | IPC_CREAT); // Create message queue
    if (msgid == -1) { perror("msgget"); exit(1); }

    struct message msg;
    msg.message_type = 1;
    printf("Enter message to send: ");
    fgets(msg.message_text, sizeof(msg.message_text), stdin);

    msgsnd(msgid, &msg, sizeof(msg.message_text), 0);
    printf("Message sent successfully.\n");
    return 0;
}
```

##### Receiver (`receiver.c`):
```c
#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/msg.h>

struct message {
    long message_type;
    char message_text[100];
};

int main() {
    key_t key = ftok("progfile", 65);
    int msgid = msgget(key, 0666 | IPC_CREAT);
    if (msgid == -1) { perror("msgget"); exit(1); }

    struct message msg;
    // Receive message of type 1 (0 = read first available message)
    msgrcv(msgid, &msg, sizeof(msg.message_text), 1, 0);
    printf("Message received: %s", msg.message_text);

    // Destroy message queue from kernel
    msgctl(msgid, IPC_RMID, NULL);
    return 0;
}
```

---

### Assignment 8: Deadlock Avoidance (Banker's Algorithm)

#### Mathematical Model & Safety Vectors
1. **Inputs**:
   - $n$ = Number of processes, $m$ = Number of resource types.
   - $\text{Allocation}[n][m]$: Currently allocated resources.
   - $\text{Max}[n][m]$: Maximum resource demand of each process.
   - $\text{Available}[m]$: Currently unallocated resources.
2. **Need Matrix Calculation**:
   $$\mathbf{Need[i][j] = Max[i][j] - Allocation[i][j]}$$
3. **Safety Criteria**:
   - Initialize $\text{Work} = \text{Available}$ and $\text{Finish}[i] = \text{false}$ for all $i$.
   - Find process $P_i$ such that $\text{Finish}[i] == \text{false}$ and $\forall j, \text{Need}[i][j] \le \text{Work}[j]$.
   - If found: $\text{Work}[j] += \text{Allocation}[i][j]$, $\text{Finish}[i] = \text{true}$. Repeat.
   - If all processes finish, system is in a **Safe State**; otherwise, it is in an **Unsafe State** (Deadlock potential).

```c
/* =========================================================================
   Banker's Deadlock Avoidance Safety Algorithm in C
   ========================================================================= */
#include <stdio.h>
#include <stdbool.h>

int main() {
    int n, m;
    printf("Enter number of processes: ");
    scanf("%d", &n);
    printf("Enter number of resources: ");
    scanf("%d", &m);

    int alloc[n][m], max[n][m], avail[m], need[n][m];
    bool finish[n];
    int safeSeq[n];

    printf("
Enter Allocation Matrix (%d x %d):\n", n, m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &alloc[i][j]);
        }
    }

    printf("
Enter Max Matrix (%d x %d):\n", n, m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &max[i][j]);
        }
    }

    printf("
Enter Available Resources vector (%d items):\n", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &avail[i]);
    }

    // Step 1: Compute Need Matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            need[i][j] = max[i][j] - alloc[i][j];
        }
        finish[i] = false;
    }

    // Step 2: Safety Algorithm
    int work[m];
    for (int i = 0; i < m; i++) {
        work[i] = avail[i];
    }

    int count = 0, seqIndex = 0;
    while (count < n) {
        bool found = false;

        for (int i = 0; i < n; i++) {
            if (!finish[i]) {
                int j;
                for (j = 0; j < m; j++) {
                    if (need[i][j] > work[j])
                        break;
                }

                // If all resource needs of P[i] can be satisfied
                if (j == m) {
                    for (int k = 0; k < m; k++) {
                        work[k] += alloc[i][k];
                    }
                    safeSeq[seqIndex++] = i;
                    finish[i] = true;
                    found = true;
                    count++;
                }
            }
        }

        // If no process could be executed in this pass, state is unsafe
        if (!found) {
            printf("
[RESULT] System is in an UNSAFE state! Deadlock possible.\n");
            return 0;
        }
    }

    printf("
[RESULT] System is in a SAFE state.\nSafe Sequence: ");
    for (int i = 0; i < n; i++) {
        printf("P%d%s", safeSeq[i], (i < n - 1) ? " -> " : "\n");
    }
    return 0;
}
```

---

### Assignment 9: POSIX Threads & Semaphores

#### 1. Multithreading: Array Sum & Maximum using `pthread`
- **Key Functions**:
  - `pthread_create(pthread_t *thread, const pthread_attr_t *attr, void *(*start_routine)(void *), void *arg)`
  - `pthread_join(pthread_t thread, void **retval)`
  - `pthread_exit(void *retval)`
- **Compilation**: `gcc multithread.c -o multithread -pthread`

```c
/* =========================================================================
   Pthreads: Concurrent Sum and Max Worker Threads
   ========================================================================= */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

int data[10] = {1, 5, 2, 8, 3, 9, 6, 4, 7, 0};
long long int sum_result = 0;
int max_result = 0;

void *calculate_sum(void *arg) {
    int *arr = (int *)arg;
    long long int sum = 0;
    for (int i = 0; i < 10; i++) {
        sum += arr[i];
    }
    sum_result = sum;
    printf("[Thread 1] Calculated Sum = %lld\n", sum_result);
    pthread_exit(NULL);
}

void *find_max(void *arg) {
    int *arr = (int *)arg;
    int max = arr[0];
    for (int i = 0; i < 10; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    max_result = max;
    printf("[Thread 2] Found Maximum = %d\n", max_result);
    pthread_exit(NULL);
}

int main() {
    pthread_t sum_thread, max_thread;

    printf("Main: Launching worker threads...\n");
    pthread_create(&sum_thread, NULL, calculate_sum, (void *)data);
    pthread_create(&max_thread, NULL, find_max, (void *)data);

    // Synchronize: Wait for both threads to finish
    pthread_join(sum_thread, NULL);
    pthread_join(max_thread, NULL);

    printf("
Main: All worker threads completed.\n");
    printf("Final Sum = %lld | Final Max = %d\n", sum_result, max_result);
    return 0;
}
```

---

#### 2. Mutual Exclusion via Binary Semaphore (Preventing Race Conditions)
- **Principle**: A critical section must be accessed by at most one thread at a time.
- **Semaphore Functions**: `sem_init(&mutex, 0, 1)`, `sem_wait(&mutex)`, `sem_post(&mutex)`, `sem_destroy(&mutex)`.

```c
/* =========================================================================
   Binary Semaphore for Critical Section Mutual Exclusion
   ========================================================================= */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

int shared_variable = 0;
sem_t mutex;

void *thread_function(void *arg) {
    int id = *((int *)arg);
    for (int i = 0; i < 3; i++) {
        printf("Thread %d: Waiting to enter critical section...\n", id);
        sem_wait(&mutex); // Entry section: Lock mutex

        // Critical Section
        shared_variable++;
        printf("Thread %d: INSIDE critical section -> shared_variable = %d\n", 
               id, shared_variable);
        sleep(1);

        sem_post(&mutex); // Exit section: Unlock mutex
        printf("Thread %d: Exited critical section.\n", id);
        sleep(1);
    }
    pthread_exit(NULL);
}

int main() {
    pthread_t t1, t2;
    int id1 = 1, id2 = 2;

    sem_init(&mutex, 0, 1); // 0 = shared between threads, 1 = binary lock

    pthread_create(&t1, NULL, thread_function, &id1);
    pthread_create(&t2, NULL, thread_function, &id2);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("
Final shared_variable value = %d\n", shared_variable);
    sem_destroy(&mutex);
    return 0;
}
```

---

#### 3. Classical Producer-Consumer Problem with Bounded Buffer
- **Semaphores Used**:
  - `sem_t mutex` initialized to $1$ (Mutual exclusion on buffer access).
  - `sem_t empty` initialized to $BUFFER\_SIZE$ (Counts free buffer slots).
  - `sem_t full` initialized to $0$ (Counts filled buffer slots).

```c
/* =========================================================================
   Producer-Consumer Problem using Bounded Buffer and Semaphores
   ========================================================================= */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int in = 0, out = 0;

sem_t empty;
sem_t full;
sem_t mutex;

void *producer(void *arg) {
    for (int i = 0; i < 6; i++) {
        int item = rand() % 100;

        sem_wait(&empty); // Decrement empty slots
        sem_wait(&mutex); // Lock buffer

        buffer[in] = item;
        printf("[Producer] Produced %d at slot %d\n", item, in);
        in = (in + 1) % BUFFER_SIZE;

        sem_post(&mutex); // Unlock buffer
        sem_post(&full);  // Increment filled slots
        sleep(1);
    }
    pthread_exit(NULL);
}

void *consumer(void *arg) {
    for (int i = 0; i < 6; i++) {
        sem_wait(&full);  // Decrement filled slots
        sem_wait(&mutex); // Lock buffer

        int item = buffer[out];
        printf("[Consumer] Consumed %d from slot %d\n", item, out);
        out = (out + 1) % BUFFER_SIZE;

        sem_post(&mutex); // Unlock buffer
        sem_post(&empty); // Increment free slots
        sleep(2);
    }
    pthread_exit(NULL);
}

int main() {
    pthread_t prod_thread, cons_thread;

    sem_init(&empty, 0, BUFFER_SIZE);
    sem_init(&full, 0, 0);
    sem_init(&mutex, 0, 1);

    pthread_create(&prod_thread, NULL, producer, NULL);
    pthread_create(&cons_thread, NULL, consumer, NULL);

    pthread_join(prod_thread, NULL);
    pthread_join(cons_thread, NULL);

    sem_destroy(&empty);
    sem_destroy(&full);
    sem_destroy(&mutex);
    return 0;
}
```

---

### Assignment 10: Contiguous Memory Allocation

#### Dynamic Partitioning Allocation Strategies
- **First Fit**: Scans the memory list from the beginning and allocates the **first free block** large enough. Fastest strategy.
- **Best Fit**: Scans the **entire list** and allocates the **smallest free block** that is large enough. Leaves the smallest leftover fragment (can produce tiny unusable slivers).
- **Worst Fit**: Scans the **entire list** and allocates the **largest free block**. Leaves the largest leftover fragment (aims to keep fragments usable).
- **Dynamic Block Splitting**: When an allocated block is larger than requested, split it: set the allocated block to `reqSize` (`free = 0`), and insert a new trailing block with `size - reqSize` (`free = 1`).

```c
/* =========================================================================
   Contiguous Memory Allocation: First Fit, Best Fit, Worst Fit Simulation
   ========================================================================= */
#include <stdio.h>

#define MAX_BLOCKS 50

typedef struct {
    int start;
    int size;
    int free; // 1 = Free, 0 = Allocated
} Block;

Block blocks[MAX_BLOCKS];
int blockCount = 0;

void init_memory(int totalSize) {
    blockCount = 1;
    blocks[0].start = 0;
    blocks[0].size = totalSize;
    blocks[0].free = 1;
}

void display_memory() {
    printf("
--- Current Memory Layout ---
");
    printf("Block	Start	Size	Status
");
    for (int i = 0; i < blockCount; i++) {
        printf("%d	%d	%d	%s
", 
               i, blocks[i].start, blocks[i].size, 
               blocks[i].free ? "FREE" : "ALLOCATED");
    }
    printf("-----------------------------

");
}

void allocate_in_block(int i, int reqSize) {
    if (blocks[i].size == reqSize) {
        blocks[i].free = 0;
    } else {
        if (blockCount >= MAX_BLOCKS) {
            printf("Error: Max block limit reached!
");
            return;
        }
        // Shift blocks right to insert split partition
        for (int j = blockCount; j > i + 1; j--) {
            blocks[j] = blocks[j - 1];
        }
        blockCount++;
        blocks[i + 1].start = blocks[i].start + reqSize;
        blocks[i + 1].size = blocks[i].size - reqSize;
        blocks[i + 1].free = 1;

        blocks[i].size = reqSize;
        blocks[i].free = 0;
    }
}

void first_fit(int reqSize) {
    for (int i = 0; i < blockCount; i++) {
        if (blocks[i].free && blocks[i].size >= reqSize) {
            printf("[First Fit] Allocated %d KB at block index %d
", reqSize, i);
            allocate_in_block(i, reqSize);
            return;
        }
    }
    printf("[First Fit] Allocation failed: No suitable block found!
");
}

void best_fit(int reqSize) {
    int bestIndex = -1, bestSize = 1e9;
    for (int i = 0; i < blockCount; i++) {
        if (blocks[i].free && blocks[i].size >= reqSize) {
            if (blocks[i].size < bestSize) {
                bestSize = blocks[i].size;
                bestIndex = i;
            }
        }
    }
    if (bestIndex == -1) {
        printf("[Best Fit] Allocation failed!
");
    } else {
        printf("[Best Fit] Allocated %d KB at block index %d
", reqSize, bestIndex);
        allocate_in_block(bestIndex, reqSize);
    }
}

void worst_fit(int reqSize) {
    int worstIndex = -1, worstSize = -1;
    for (int i = 0; i < blockCount; i++) {
        if (blocks[i].free && blocks[i].size >= reqSize) {
            if (blocks[i].size > worstSize) {
                worstSize = blocks[i].size;
                worstIndex = i;
            }
        }
    }
    if (worstIndex == -1) {
        printf("[Worst Fit] Allocation failed!
");
    } else {
        printf("[Worst Fit] Allocated %d KB at block index %d
", reqSize, worstIndex);
        allocate_in_block(worstIndex, reqSize);
    }
}

int main() {
    int totalSize, choice, reqSize;
    printf("Enter initial total memory size: ");
    scanf("%d", &totalSize);
    init_memory(totalSize);

    while (1) {
        printf("
=== Memory Management Menu ===
");
        printf("1. First Fit
2. Best Fit
3. Worst Fit
4. Display Memory
5. Exit
");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 5) break;
        if (choice >= 1 && choice <= 3) {
            printf("Enter memory size to request: ");
            scanf("%d", &reqSize);
            if (reqSize <= 0) { printf("Invalid size!
"); continue; }

            if (choice == 1) first_fit(reqSize);
            else if (choice == 2) best_fit(reqSize);
            else worst_fit(reqSize);

            display_memory();
        } else if (choice == 4) {
            display_memory();
        } else {
            printf("Invalid choice!
");
        }
    }
    return 0;
}
```

---

### Assignment 11: Virtual Memory Page Replacement Algorithms

#### Theoretical Concepts & Comparison
- **Page Fault**: Occurs when an executing program references a memory page that is not currently loaded into physical RAM frames.
- **FIFO (First-In, First-Out)**: Replaces the oldest page loaded in memory. Simple circular queue replacement, but subject to **Belady's Anomaly** (increasing frame allocation can lead to *more* page faults).
- **LRU (Least Recently Used)**: Replaces the page that has not been accessed for the longest period of time. Approximates optimal behavior using past history.
- **Optimal (OPT / Belady's Min)**: Replaces the page that will **not be referenced for the longest duration in the future**. Guarantees minimum possible page faults (used as theoretical benchmark; requires future knowledge).

```c
/* =========================================================================
   Virtual Memory: FIFO, LRU, and Optimal Page Replacement Simulation
   ========================================================================= */
#include <stdio.h>
#include <stdbool.h>

// Helper: Check if page exists in frames
bool isHit(int page, int frames[], int numFrames) {
    for (int i = 0; i < numFrames; i++) {
        if (frames[i] == page)
            return true;
    }
    return false;
}

// 1. FIFO Page Replacement
int simulate_fifo(int pages[], int n, int numFrames) {
    int frames[numFrames];
    for (int i = 0; i < numFrames; i++) frames[i] = -1;

    int pageFaults = 0, replaceIndex = 0;
    for (int i = 0; i < n; i++) {
        if (!isHit(pages[i], frames, numFrames)) {
            frames[replaceIndex] = pages[i];
            replaceIndex = (replaceIndex + 1) % numFrames; // Circular replacement
            pageFaults++;
        }
    }
    return pageFaults;
}

// 2. LRU Page Replacement
int simulate_lru(int pages[], int n, int numFrames) {
    int frames[numFrames];
    int lastUsed[numFrames];
    for (int i = 0; i < numFrames; i++) { frames[i] = -1; lastUsed[i] = -1; }

    int pageFaults = 0;
    for (int i = 0; i < n; i++) {
        int page = pages[i];
        bool hit = false;

        for (int j = 0; j < numFrames; j++) {
            if (frames[j] == page) {
                hit = true;
                lastUsed[j] = i; // Update access timestamp
                break;
            }
        }

        if (!hit) {
            // Find empty frame or LRU frame
            int lruIndex = 0, minTime = 1e9;
            for (int j = 0; j < numFrames; j++) {
                if (frames[j] == -1) {
                    lruIndex = j;
                    break;
                }
                if (lastUsed[j] < minTime) {
                    minTime = lastUsed[j];
                    lruIndex = j;
                }
            }
            frames[lruIndex] = page;
            lastUsed[lruIndex] = i;
            pageFaults++;
        }
    }
    return pageFaults;
}

// 3. Optimal Page Replacement
int simulate_optimal(int pages[], int n, int numFrames) {
    int frames[numFrames];
    for (int i = 0; i < numFrames; i++) frames[i] = -1;

    int pageFaults = 0;
    for (int i = 0; i < n; i++) {
        if (!isHit(pages[i], frames, numFrames)) {
            int optIndex = -1, farthest = -1;

            // Check if any frame is empty first
            for (int j = 0; j < numFrames; j++) {
                if (frames[j] == -1) {
                    optIndex = j;
                    break;
                }
            }

            // If no frame is empty, find page used farthest in future
            if (optIndex == -1) {
                for (int j = 0; j < numFrames; j++) {
                    int nextUse = 1e9;
                    for (int k = i + 1; k < n; k++) {
                        if (pages[k] == frames[j]) {
                            nextUse = k;
                            break;
                        }
                    }
                    if (nextUse > farthest) {
                        farthest = nextUse;
                        optIndex = j;
                    }
                }
            }

            frames[optIndex] = pages[i];
            pageFaults++;
        }
    }
    return pageFaults;
}

int main() {
    int n, numFrames;
    printf("Enter number of page references: ");
    scanf("%d", &n);

    int pages[n];
    printf("Enter page reference string (separated by spaces):
");
    for (int i = 0; i < n; i++) {
        scanf("%d", &pages[i]);
    }

    printf("Enter number of physical frames: ");
    scanf("%d", &numFrames);

    int fifoFaults = simulate_fifo(pages, n, numFrames);
    int lruFaults  = simulate_lru(pages, n, numFrames);
    int optFaults  = simulate_optimal(pages, n, numFrames);

    printf("
============================================
");
    printf("PAGE REPLACEMENT PERFORMANCE COMPARISON
");
    printf("============================================
");
    printf("Total Page References: %d | Frames: %d
", n, numFrames);
    printf("1. FIFO Page Faults    : %d (Hits: %d)
", fifoFaults, n - fifoFaults);
    printf("2. LRU Page Faults     : %d (Hits: %d)
", lruFaults, n - lruFaults);
    printf("3. Optimal Page Faults : %d (Hits: %d)
", optFaults, n - optFaults);
    printf("============================================
");
    return 0;
}
```

---

# PART III: Master Exam Question Bank & Deep Viva Preparation

---

### Section A: Rapid-Fire One-Word / Definition Questions (Assignments 1–5)

#### Assignment 1 & 2 Rapid-Fire Viva
1. **What is the primary role of the kernel in an Operating System?**  
   *Answer*: Resource Allocator / Hardware Manager (manages CPU, memory, I/O devices in privileged mode).
2. **Which architecture combines all OS subsystems into a single address space?**  
   *Answer*: Monolithic Kernel.
3. **What is the command-line interface that interprets user commands called?**  
   *Answer*: Shell.
4. **Name the standard default shell installed on modern Linux distributions.**  
   *Answer*: Bash (`/bin/bash`).
5. **Which command is used to elevate permissions to superuser for a single command?**  
   *Answer*: `sudo`.
6. **Which flag with `ls` displays hidden files starting with a dot (`.`)?**  
   *Answer*: `-a`.
7. **What is the one-word difference between `rmdir` and `rm -r`?**  
   *Answer*: `rmdir` removes **empty** directories only; `rm -r` removes directories **recursively** with all their contents.
8. **What does the command `pwd` print?**  
   *Answer*: The current absolute working directory path.
9. **Which command compares two files byte-by-byte and reports the first mismatch?**  
   *Answer*: `cmp`.
10. **Which command prints the Linux kernel release and system architecture?**  
    *Answer*: `uname -a` (or `uname -r`).
11. **What is the difference between `apt-get update` and `apt-get upgrade`?**  
    *Answer*: `update` synchronizes the package repository index; `upgrade` actually downloads and installs newer versions of packages.
12. **Which redirection operator appends standard output without truncating the file?**  
    *Answer*: `>>`.
13. **How do you redirect standard error (`stderr`) to a file in bash?**  
    *Answer*: `2> filename` (file descriptor 2).
14. **What does `tar -czvf project.tar.gz project/` do?**  
    *Answer*: Creates (`-c`), gzips (`-z`), verbosely lists (`-v`), and archives into file (`-f`).
15. **What is the fundamental difference between internal and external commands?**  
    *Answer*: Internal commands execute inside the shell process without forking (`cd`, `echo`); external commands reside as binaries on disk and require a child process via `fork()` and `exec()` (`ls`, `grep`).
16. **Which command displays whether a command is a shell builtin or external binary?**  
    *Answer*: `type` (or `which`).
17. **What is the purpose of the pipeline operator (`|`)?**  
    *Answer*: Connects standard output (`stdout`) of one process directly to standard input (`stdin`) of another process via kernel buffer.
18. **What is the octal permission value for full permissions for user, and read+execute for group and others?**  
    *Answer*: `755` ($4+2+1=7$; $4+0+1=5$; $4+0+1=5$).
19. **What does the permission string `-rwxr-xr--` evaluate to in octal?**  
    *Answer*: `754` (`rwx`=7, `r-x`=5, `r--`=4).
20. **Name the three distinct modes of the `vi` editor.**  
    *Answer*: Command Mode, Insert Mode, and Last-Line (Ex) Mode.
21. **Which key command switches `vi` from Command Mode to Insert Mode directly *after* the cursor?**  
    *Answer*: `a` (append).
22. **In `vi`, what does the command `:wq!` do?**  
    *Answer*: Force-writes (saves) the file and quits.
23. **What is the function of `grep -v`?**  
    *Answer*: Inverts matching (prints only lines that do **not** match the pattern).
24. **Why must the multiplication sign in `expr 5 \* 4` be escaped with a backslash?**  
    *Answer*: To prevent the shell from expanding `*` as a directory wildcard (filename globbing).
25. **Can spaces be placed around `=` when assigning a shell variable (`x = 10`)?**  
    *Answer*: **No**. The shell interprets `x` as a command name and `=` as an argument. It must be written `x=10`.
26. **Which test operator checks if two numbers are strictly not equal in a shell script?**  
    *Answer*: `-ne`.
27. **What is the first line of a bash script starting with `#!/bin/bash` called?**  
    *Answer*: Shebang (or Hashbang).

---

#### Assignment 4 & 5 Rapid-Fire Viva (System Calls & Processes)
28. **What is a System Call?**  
    *Answer*: A programmatic request by a user application to the kernel to perform a privileged operation.
29. **What CPU register mechanism or instruction initiates a system call in x86?**  
    *Answer*: Software interrupt / `syscall` instruction (switches CPU mode bit from User Mode to Kernel Mode).
30. **What is returned by `fork()` to the child process?**  
    *Answer*: `0`.
31. **What is returned by `fork()` to the parent process?**  
    *Answer*: The Process ID (PID) of the newly created child process ($> 0$).
32. **What does `fork()` return if process creation fails?**  
    *Answer*: `-1` (and sets `errno`).
33. **What is the purpose of `wait(NULL)`?**  
    *Answer*: Suspends the parent until a child process terminates, and reaps its exit status from the kernel.
34. **Does `execv()` create a new Process ID (PID)?**  
    *Answer*: **No**. It replaces the address space, code, and data of the existing process while preserving the same PID.
35. **When does `execv()` return to the calling code?**  
    *Answer*: **Only when it fails** (returns $-1$). On success, it never returns.
36. **What are the integer file descriptors for standard input, standard output, and standard error?**  
    *Answer*: `0` (stdin), `1` (stdout), `2` (stderr).
37. **What does `read()` return when it reaches the End-Of-File (EOF)?**  
    *Answer*: `0`.
38. **Define an Orphan Process in one sentence.**  
    *Answer*: A running child process whose parent has terminated before it, subsequently adopted by `init` / `systemd` (PID 1).
39. **Define a Zombie Process in one sentence.**  
    *Answer*: A terminated process whose execution has finished, but whose process control block (PCB) remains in the process table because its parent hasn't called `wait()`.
40. **How can you identify a zombie process in the output of `ps aux`?**  
    *Answer*: By process status code `Z` or `<defunct>`.
41. **How does an orphan process differ from a zombie process regarding CPU execution?**  
    *Answer*: An orphan is **actively executing** instructions; a zombie is **dead** and executes zero instructions.
42. **Which system calls retrieve the calling process's PID and its parent's PID?**  
    *Answer*: `getpid()` and `getppid()`.
43. **What macro extracts the actual exit code passed by a child via `exit(status)`?**  
    *Answer*: `WEXITSTATUS(status)`.
44. **What is the mathematical range of exit values that `WEXITSTATUS()` can extract?**  
    *Answer*: $0$ to $255$ (only the low-order 8 bits are returned: `status % 256`).
45. **What is the function of the `lseek()` system call?**  
    *Answer*: Repositions the read/write file offset pointer within an open file descriptor.
46. **What does `SEEK_SET` specify in `lseek()`?**  
    *Answer*: Offset relative to the beginning of the file.
47. **What does `SEEK_CUR` specify in `lseek()`?**  
    *Answer*: Offset relative to the current file pointer position.
48. **What does `SEEK_END` specify in `lseek()`?**  
    *Answer*: Offset relative to the end of the file.
49. **Can `lseek()` be used on a terminal pipe or socket?**  
    *Answer*: **No**. Returns `ESPIPE` (illegal seek) because pipes are unidirectional streams without random access.
50. **What happens to child process variables when modified after `fork()`?**  
    *Answer*: Changes remain strictly isolated to the child's address space due to virtual memory isolation (Copy-on-Write).

---

### Section B: Algorithmic Implementation & Viva-Voce Questions (Assignments 6–11)

#### Assignment 6: CPU Scheduling Viva Questions
1. **Define Turnaround Time ($TAT$) and Waiting Time ($WT$).**  
   *Answer*: $TAT = \text{Completion Time} - \text{Arrival Time}$; $WT = TAT - \text{Burst Time}$.
2. **Why is SJF non-preemptive considered optimal for minimizing average waiting time?**  
   *Answer*: By scheduling shorter jobs first, waiting times of succeeding jobs are minimized, mathematically minimizing $\sum WT$.
3. **What is the primary drawback of Non-Preemptive Priority Scheduling?**  
   *Answer*: **Starvation** (Indefinite blocking) of low-priority processes by a continuous stream of high-priority processes. (Solution: Aging).
4. **What is the effect of setting Time Quantum ($TQ$) too small or too large in Round Robin?**  
   *Answer*: If $TQ$ is extremely large, RR degrades into FCFS; if $TQ$ is extremely small, CPU throughput collapses due to high **context switching overhead**.
5. **What is Convoy Effect in FCFS?**  
   *Answer*: A situation where several short I/O-bound processes wait behind a single long CPU-bound process, resulting in poor CPU and device utilization.

---

#### Assignment 7: IPC Viva Questions
6. **Compare IPC via Shared Memory vs IPC via Message Passing/Pipes.**  
   *Answer*: Shared memory is faster because data is accessed directly in memory without kernel intervention after setup; pipes and message queues require copying data between user space and kernel space buffers via system calls.
7. **What system call is used to create or open a POSIX shared memory object?**  
   *Answer*: `shm_open()`.
8. **What does `ftruncate()` do in shared memory setup?**  
   *Answer*: Sets the physical size (in bytes) of the shared memory object.
9. **What does `mmap()` do?**  
   *Answer*: Maps the shared memory file descriptor into the virtual address space of the calling process.
10. **Why must a pipe's unused ends be closed?**  
    *Answer*: If the write end is not closed by the parent, the child will block indefinitely on `read()` waiting for data, because EOF is only triggered when **all** write descriptors are closed.
11. **In `pipe(int fd[2])`, which index is read and which is write?**  
    *Answer*: `fd[0]` is read end; `fd[1]` is write end.
12. **What does `ftok()` generate?**  
    *Answer*: A System V IPC key of type `key_t` based on a file pathname and project identifier.

---

#### Assignment 8: Deadlock Avoidance Viva Questions
13. **What are the four necessary conditions for Deadlock to occur?**  
    *Answer*: Mutual Exclusion, Hold and Wait, No Preemption, Circular Wait.
14. **What is the difference between Deadlock Prevention and Deadlock Avoidance?**  
    *Answer*: Prevention eliminates at least one of the 4 necessary conditions statically; Avoidance dynamically evaluates resource allocation state using algorithms (e.g., Banker's) to guarantee the system never enters an unsafe state.
15. **What is the definition of a "Safe State"?**  
    *Answer*: A state where there exists at least one execution sequence $\langle P_1, P_2, \dots, P_n \rangle$ such that each process's maximum resource needs can be satisfied by currently available resources plus resources released by preceding processes.
16. **Is an Unsafe State always deadlocked?**  
    *Answer*: **No**. An unsafe state is not necessarily deadlocked; however, it has the potential to lead to deadlock if processes request their maximum claims.
17. **What is the formula to compute the Need Matrix?**  
    *Answer*: $\text{Need}[i][j] = \text{Max}[i][j] - \text{Allocation}[i][j]$.

---

#### Assignment 9: Threads & Synchronization Viva Questions
18. **What is the fundamental difference between a Process and a Thread?**  
    *Answer*: A process is an independent program with its own isolated address space; a thread is a lightweight execution unit within a process that shares code, global data, and heap with peer threads, but possesses its own private stack and registers.
19. **What is a Race Condition?**  
    *Answer*: A situation where multiple concurrent threads access and manipulate shared data, and the final outcome depends on the non-deterministic order of thread execution.
20. **What is a Critical Section?**  
    *Answer*: A segment of code that accesses shared resources (variables, files) that must not be executed by more than one thread concurrently.
21. **Explain the operations of `sem_wait()` and `sem_post()`.**  
    *Answer*: `sem_wait()` (P/Down): Decrements the semaphore value; if value $\le 0$, calling thread blocks. `sem_post()` (V/Up): Increments the semaphore value and wakes up a blocked thread.
22. **In the Bounded Buffer Producer-Consumer problem, what is the role of `empty`, `full`, and `mutex`?**  
    *Answer*: `empty` tracks available buffer slots (starts at $N$); `full` tracks filled buffer slots (starts at $0$); `mutex` provides mutual exclusion so only one thread manipulates buffer pointers at a time (starts at $1$).

---

#### Assignment 10: Memory Allocation Viva Questions
23. **Distinguish between Internal and External Fragmentation.**  
    *Answer*: Internal fragmentation occurs when allocated memory block is larger than requested data (wasted space *inside* block); external fragmentation occurs when total free memory is sufficient but divided into scattered, non-contiguous holes (wasted space *between* blocks).
24. **Which allocation strategy is generally fastest: First Fit, Best Fit, or Worst Fit?**  
    *Answer*: **First Fit** (terminates search at first valid hole).
25. **Why does Best Fit often lead to severe external fragmentation?**  
    *Answer*: It chooses the closest match, creating tiny, unusable slivers of leftover free space across memory.
26. **What is the goal of Worst Fit?**  
    *Answer*: It allocates from the largest available partition so that the remaining chunk is large enough to remain useful for subsequent requests.

---

#### Assignment 11: Page Replacement Viva Questions
27. **What is a Page Fault?**  
    *Answer*: An interrupt generated by CPU Memory Management Unit (MMU) when an active process accesses a page not present in physical RAM frames.
28. **What is Belady's Anomaly?**  
    *Answer*: A phenomenon where increasing the number of physical page frames results in an **increase** in the number of page faults (observable in FIFO replacement).
29. **Do LRU and Optimal algorithms suffer from Belady's Anomaly?**  
    *Answer*: **No**. They belong to the class of **Stack Algorithms**, where the set of pages in $n$ frames is always a subset of pages in $n+1$ frames.
30. **Why cannot Optimal Page Replacement be implemented in a real general-purpose OS?**  
    *Answer*: It requires clairvoyant knowledge of the future page reference string, which cannot be predicted in advance for arbitrary user applications.

---

### Section C: Output Prediction & Execution Tracing Challenges

---

#### Challenge 1: The Short-Circuit Fork Tree (`fork() && fork() || fork()`)
**Question**: Predict the exact number of times `"forked"` is printed by the following program:
```c
#include <stdio.h>
#include <unistd.h>

int main() {
    fork();                         // Line 1
    fork() && fork() || fork();     // Line 2
    fork();                         // Line 3
    printf("forked\n");
    return 0;
}
```

##### Comprehensive Step-by-Step Proof:
1. **Before Line 1**: 1 process ($P_0$).
2. **Line 1 (`fork()`)**:
   - $P_0$ executes `fork()`, creating $C_1$.
   - **Active processes**: 2 processes ($P_0$ and $C_1$).

3. **Line 2 (`fork() && fork() || fork()`)**:
   Let's label the three forks as $F_A$, $F_B$, $F_C$:
   $$\mathbf{F_A \ \&\& \ F_B \ \|\| \ F_C}$$
   In C, boolean operators evaluate left-to-right with short-circuit rules:
   - For `X && Y`: If `X == 0` (false), `Y` is **skipped**, and the result is `0`. If `X != 0` (true), `Y` **must be evaluated**.
   - For `Z || W`: If `Z != 0` (true), `W` is **skipped**. If `Z == 0` (false), `W` **must be evaluated**.
   - In `fork()`, the return value in the **Parent is PID ($>0$, True)**, and in the **Child is $0$ (False)**.

   Now trace for each of the 2 active processes entering Line 2:

   - **Subtree for $P_0$**:
     - Evaluates $F_A$: $P_0$ forks child $P_{0A}$.
       - For $P_0$: $F_A > 0$ (True). Since LHS of `&&` is True, $P_0$ **must evaluate $F_B$**.
         - $P_0$ executes $F_B$, creating child $P_{0B}$.
         - For $P_0$: $F_B > 0$ (True). Thus `(True && True) = True`. Since LHS of `||` is True, **$F_C$ is short-circuited (skipped)**.
         - For $P_{0B}$: $F_B == 0$ (False). Thus `(True && False) = False`. Since LHS of `||` is False, $P_{0B}$ **must evaluate $F_C$**.
           - $P_{0B}$ executes $F_C$, creating child $P_{0BC}$. Both survive.
       - For $P_{0A}$: $F_A == 0$ (False).
         - Since LHS of `&&` is False, **$F_B$ is short-circuited (skipped)**.
         - Result of `&&` is False (`0`).
         - Since LHS of `||` is False, $P_{0A}$ **must evaluate $F_C$**.
         - $P_{0A}$ executes $F_C$, creating child $P_{0AC}$. Both survive.
     - **Processes resulting from $P_0$ at end of Line 2**:
       1. $P_0$
       2. $P_{0B}$
       3. $P_{0BC}$
       4. $P_{0A}$
       5. $P_{0AC}$
       $$\rightarrow 5 \text{ processes from } P_0$$

   - **Subtree for $C_1$**:
     - Follows the exact identical structural logic as $P_0$!
     - Generates 5 processes ($C_1$, $C_{1B}$, $C_{1BC}$, $C_{1A}$, $C_{1AC}$).
     $$\rightarrow 5 \text{ processes from } C_1$$

   - **Total processes after Line 2**: $5 + 5 = 10$ processes.

4. **Line 3 (`fork()`)**:
   - Every single one of the 10 processes executes `fork()`.
   - Each process duplicates itself ($10 \times 2 = 20$).

5. **Final Output**:
   - Total processes reaching `printf` = **20 processes**.
   - `"forked"` is printed **20 times**.

---

#### Challenge 2: Sequential Independent Forks
**Question**: How many times is `"Hello"` printed?
```c
int main() {
    fork();
    fork();
    fork();
    printf("Hello\n");
    return 0;
}
```
- **Formula**: After $k$ consecutive independent `fork()` calls, total processes created is $2^k$.
- Here $k=3 \implies 2^3 = 8$ processes.
- **Output**: `"Hello"` is printed **8 times**.

---

#### Challenge 3: Child Variable Increment
**Question**: Predict the exact output:
```c
int a = 10;
if (fork() == 0)
    a++;
printf("%d\n", a);
```
- **Trace**:
  - `fork()` produces parent and child.
  - In child (`fork() == 0` is true): `a` becomes $10 + 1 = 11$. Child prints `11`.
  - In parent (`fork() == 0` is false): `a` remains `10`. Parent prints `10`.
- **Output**:
  ```text
  11
  10
  ```
  *(Order of lines may vary depending on CPU scheduling: `10` then `11`, or `11` then `10`).*

---

#### Challenge 4: File Descriptor Sharing Across Fork
**Question**: Predict output when parent and child write after `fork()` without `lseek`:
```c
int fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
if (fork() == 0) {
    write(fd, "Child", 5);
} else {
    wait(NULL);
    write(fd, "Parent", 6);
}
close(fd);
```
- **Explanation**: `fork()` duplicates the file descriptor table, but both descriptors point to the **same underlying Open File Table Entry** in kernel memory, which holds a single shared file offset pointer.
- Child writes `"Child"` (5 bytes); offset moves from 0 to 5.
- Parent wakes up after child finishes, writes `"Parent"` starting at offset 5.
- **Result in `test.txt`**: `"ChildParent"` (11 bytes).

---
